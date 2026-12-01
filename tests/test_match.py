import threading
from pathlib import Path

import pytest

from bodecomp.cl import CL, WIBO, CompileResult, compile_cpp
from bodecomp.coff import Reloc, parse
from bodecomp.match import (
    FLAGS,
    Resolver,
    Result,
    Unresolved,
    candidates,
    compare,
    decorated_prefixes,
    defined_function,
    main,
    read_functions,
    run,
    scan_source,
    scope_path,
    settle_jumps,
    thunk_target,
    try_sources,
)
from bodecomp.symbols import Entry, write_symbols
from bodecomp.xbe import Xbe
from tests.coffbuild import build_coff
from tests.xbebuild import build_xbe

ROOT = Path(__file__).resolve().parents[1]
DATA = 0xC0000040
RDATA = 0x40000040
DIR32, REL32 = 0x6, 0x14
EXTERNAL, STATIC, WEAK_EXTERNAL = 2, 3, 105


def xbe_with(rdata: bytes = b"hi\0\0", text: bytes = b"\xcc" * 0x20) -> Xbe:
    return Xbe.parse(
        build_xbe(
            [(".text", 0x11000, text), (".rdata", 0x20000, rdata)],
            [],
            title_id=1,
            entry=0x11000,
        )
    )


def resolver(
    obj: bytes, addresses=None, entries=(), rdata=b"hi\0\0", text=b"\xcc" * 0x20
) -> Resolver:
    return Resolver(parse(obj), addresses or {}, list(entries), xbe_with(rdata, text))


def entry(address: int, name: str) -> Entry:
    return Entry(address, "data", 0, name, "string", "string:0x00020000")


PUSH = b"\x68\0\0\0\0\xc3"


def push_obj(symbols, sections=()) -> bytes:
    return build_coff(
        sections=[(".text", PUSH, [(1, 1, DIR32)]), *sections],
        symbols=[("?f@@YAXXZ", 0, 1, 0x20, EXTERNAL), *symbols],
    )


def check(obj, unit=PUSH, unit_relocs=None, **kw):
    coff = parse(obj)
    built = coff.sections[0]
    relocs = tuple(r for r in built.relocs if r.offset < len(PUSH))
    if unit_relocs is None:
        unit_relocs = (Reloc(1, "DAT_00020000", DIR32),)
    return compare(
        0x11000, unit, unit_relocs, built.data, relocs, resolver(obj, **kw), {}
    )


def test_string_literal_matches_the_original_bytes():
    obj = push_obj([("$SG1", 0, 2, 0, STATIC)], [(".data", b"hi\0\0", [], DATA)])
    assert check(obj) == ("matched", "100.0", "")


def test_string_literal_with_other_text_does_not_match():
    obj = push_obj([("$SG1", 0, 2, 0, STATIC)], [(".data", b"ho\0\0", [], DATA)])
    status, score, detail = check(obj)
    assert status == "nonmatching"
    assert "relocation at +0x1" in detail and "differs" in detail
    assert score == "33.3"


def test_external_resolves_through_its_scope_path():
    obj = push_obj([("?g_x@Foo@@2HA", 0, 0, 0, EXTERNAL)])
    assert check(obj, entries=[entry(0x20000, "Foo::g_x")])[0] == "matched"


def test_external_named_twice_in_symbols_does_not_resolve():
    obj = push_obj([("?g_x@Foo@@2HA", 0, 0, 0, EXTERNAL)])
    twice = [entry(0x20000, "Foo::g_x"), entry(0x20004, "Foo::g_x")]
    status, _, detail = check(obj, entries=twice)
    assert status == "nonmatching"
    assert "names 2 entries" in detail


def test_auto_name_gives_its_address():
    obj = push_obj([("_DAT_00020000", 0, 0, 0, EXTERNAL)])
    assert check(obj)[0] == "matched"
    wrong = push_obj([("_DAT_00020004", 0, 0, 0, EXTERNAL)])
    assert "built 0x00020004" in check(wrong)[2]


def test_target_relocation_missing_from_the_build():
    obj = build_coff(
        sections=[(".text", PUSH, [])],
        symbols=[("?f@@YAXXZ", 0, 1, 0x20, EXTERNAL)],
    )
    status, _, detail = check(obj)
    assert status == "nonmatching"
    assert "built has none" in detail


CALL = b"\xe8\0\0\0\0\xc3"


def call_obj() -> bytes:
    return build_coff(
        sections=[(".text", CALL + b"\xc3", [(1, 1, REL32)])],
        symbols=[
            ("?f@@YAXXZ", 0, 1, 0x20, EXTERNAL),
            ("?g@@YAXXZ", 6, 1, 0x20, EXTERNAL),
        ],
    )


def call_check(unit, unit_relocs):
    obj = call_obj()
    coff = parse(obj)
    built = coff.sections[0]
    addresses = {"?f@@YAXXZ": 0x11000, "?g@@YAXXZ": 0x11010}
    return compare(
        0x11000,
        unit,
        unit_relocs,
        built.data[:6],
        built.relocs,
        resolver(obj, addresses),
        {},
    )


def test_call_to_a_local_function_resolves_through_its_address_comment():
    unit_relocs = (Reloc(1, "FUN_00011010", REL32),)
    assert call_check(CALL, unit_relocs)[0] == "matched"


def test_call_the_delinker_dropped_compares_with_the_literal_offset():
    literal = b"\xe8" + (0x11010 - 0x11005).to_bytes(4, "little") + b"\xc3"
    assert call_check(literal, ())[0] == "matched"
    wrong = b"\xe8" + (0x11020 - 0x11005).to_bytes(4, "little") + b"\xc3"
    assert "target 0x00011020" in call_check(wrong, ())[2]


def test_address_the_delinker_dropped_compares_with_the_literal_address():
    obj = push_obj([("_DAT_00020000", 0, 0, 0, EXTERNAL)])
    literal = b"\x68" + (0x20000).to_bytes(4, "little") + b"\xc3"
    assert check(obj, unit=literal, unit_relocs=())[0] == "matched"
    wrong = b"\x68" + (0x20004).to_bytes(4, "little") + b"\xc3"
    assert "target 0x00020004" in check(obj, unit=wrong, unit_relocs=())[2]


def bare(unit: bytes, built: bytes):
    obj = build_coff(sections=[(".text", built, [])], symbols=[])
    return compare(0x11000, unit, (), built, (), resolver(obj), {})


def test_trailing_padding_in_the_unit_is_allowed():
    assert bare(b"\x8b\x41\x08\xc3\xcc\x90", b"\x8b\x41\x08\xc3")[0] == "matched"


def test_trailing_code_in_the_unit_is_a_difference():
    status, score, detail = bare(b"\x8b\x41\x08\xc3\x90\xc3", b"\x8b\x41\x08\xc3")
    assert status == "nonmatching"
    assert "first difference at +0x4" in detail
    assert score == "66.7"


def test_a_build_longer_than_the_unit_is_a_difference():
    assert bare(b"\x8b\x41\x08\xc3", b"\x8b\x41\x08\x90\xc3")[0] == "nonmatching"


def test_scan_reads_address_parked_class_and_name():
    text = (
        "// 0x00011000\n"
        "int Foo::Bar(int a,\n"
        "             int b)\n"
        "{\n}\n"
        "// 0x00011010\n"
        "// parked: register tie\n"
        "Foo::~Foo()\n{\n}\n"
        "// 0x00011020\n"
        "// parked: bad luck\n"
        "bool operator==(A a, A b)\n{\n}\n"
    )
    found, problems = scan_source(Path("src/a.cpp"), text)
    assert [(m.address, m.name, m.parked) for m in found] == [
        (0x11000, "Foo::Bar", ""),
        (0x11010, "Foo::~Foo", "register tie"),
    ]
    assert problems == [
        "src/a.cpp:12: unknown blocker class 'bad luck'",
        "src/a.cpp:11: no function definition follows",
    ]


def test_decorated_prefixes():
    assert decorated_prefixes("A::B::f") == ("?f@B@A@@",)
    assert decorated_prefixes("A::A") == ("??0A@@",)
    assert decorated_prefixes("N::A::~A") == ("??1A@N@@",)
    assert decorated_prefixes("f") == ("?f@@", "_f")
    assert decorated_prefixes("operator delete") == ("??3@",)
    assert decorated_prefixes("A::operator new") == ("??2A@@",)


def test_scan_reads_operator_new_and_delete():
    text = (
        "// 0x00011000\n"
        "void operator delete(void* p)\n{\n}\n"
        "// 0x00011010\n"
        "void* Foo::operator new(unsigned n)\n{\n}\n"
    )
    found, problems = scan_source(Path("src/a.cpp"), text)
    assert [m.name for m in found] == ["operator delete", "Foo::operator new"]
    assert problems == []


def test_scope_path():
    assert scope_path("?g_x@Foo@@2HA") == "Foo::g_x"
    assert scope_path("?Run@Inner@Outer@@QAEXXZ") == "Outer::Inner::Run"
    assert scope_path("_FUN_000136d0") == "FUN_000136d0"
    assert scope_path("??0Foo@@QAE@XZ") is None
    assert scope_path("__ftol2") is None


def fake_compile(obj: bytes):
    def stub(root, source, output, flags):
        (root / output).parent.mkdir(parents=True, exist_ok=True)
        (root / output).write_bytes(obj)
        return CompileResult(True, output, "")

    return stub


def project(tmp_path: Path, source: str) -> Path:
    (tmp_path / "src/game").mkdir(parents=True)
    (tmp_path / "src/game/a.cpp").write_text(source)
    (tmp_path / "src/m0").mkdir()
    (tmp_path / "src/m0/fn.cpp").write_text("// 0x00011000\nvoid fn() {}\n")
    (tmp_path / "orig").mkdir()
    (tmp_path / "orig/default.xbe").write_bytes(
        build_xbe([(".text", 0x11000, CALL)], [], title_id=1, entry=0x11000)
    )
    units = tmp_path / "build/target/units"
    units.mkdir(parents=True)
    (units / "00011000.obj").write_bytes(
        build_coff(
            sections=[(".text", CALL, [(1, 0, REL32)])],
            symbols=[("FUN_00011010", 0, 0, 0x20, EXTERNAL)],
        )
    )
    (tmp_path / "build/target/symbols.tsv").write_text("00011010\t1\t0\tFUN_00011010\n")
    (tmp_path / "config").mkdir()
    write_symbols(tmp_path / "config/symbols.txt", [])
    return tmp_path


def test_run_skips_m0_and_marks_parked(tmp_path, monkeypatch):
    source = "// 0x00011000\n// parked: scheduling\nvoid f()\n{\n}\n"
    root = project(tmp_path, source)
    obj = build_coff(
        sections=[(".text", CALL, [(1, 1, REL32)])],
        symbols=[
            ("?f@@YAXXZ", 0, 1, 0x20, EXTERNAL),
            ("_FUN_00011010", 0, 0, 0x20, EXTERNAL),
        ],
    )
    results, problems = run(root, compile=fake_compile(obj))
    assert problems == []
    assert [(r.address, r.status, r.score, r.detail) for r in results] == [
        (0x11000, "parked", "100.0", "scheduling")
    ]


def test_check_fails_on_a_stale_csv(tmp_path, monkeypatch):
    root = project(tmp_path, "// 0x00011000\nvoid f()\n{\n}\n")
    obj = build_coff(
        sections=[(".text", CALL, [(1, 1, REL32)])],
        symbols=[
            ("?f@@YAXXZ", 0, 1, 0x20, EXTERNAL),
            ("_FUN_00011010", 0, 0, 0x20, EXTERNAL),
        ],
    )
    monkeypatch.chdir(root)
    monkeypatch.setattr("bodecomp.match.compile_cpp", fake_compile(obj))
    assert main(["--check"]) == 1
    assert main([]) == 0
    assert read_functions(root / "config/functions.csv") == {
        0x11000: ("matched", "src/game/a.cpp")
    }
    assert main(["--check"]) == 0


def test_two_sources_claiming_one_address_is_a_problem(tmp_path):
    root = project(tmp_path, "// 0x00011010\nvoid f()\n{\n}\n")
    (root / "src/game/b.cpp").write_text("// 0x00011010\nvoid g()\n{\n}\n")
    _, problems = run(root, compile=fake_compile(b""))
    assert problems == ["0x00011010 is claimed by src/game/a.cpp and src/game/b.cpp"]


def scratch_form(tmp_path: Path, text: str, name: str = "form.cpp") -> Path:
    path = tmp_path / "scratch" / name
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(text)
    return path


def test_try_checks_a_source_outside_the_repo_and_writes_no_row(
    tmp_path, monkeypatch, capsys
):
    claim = "// 0x00011000\nvoid f()\n{\n}\n"
    root = project(tmp_path / "repo", claim)
    form = scratch_form(tmp_path, claim)
    obj = build_coff(
        sections=[(".text", CALL, [(1, 1, REL32)])],
        symbols=[
            ("?f@@YAXXZ", 0, 1, 0x20, EXTERNAL),
            ("_FUN_00011010", 0, 0, 0x20, EXTERNAL),
        ],
    )
    monkeypatch.chdir(root)
    monkeypatch.setattr("bodecomp.match.compile_cpp", fake_compile(obj))
    assert main(["try", str(form)]) == 0
    out = capsys.readouterr().out
    assert "0x00011000 matched     100.0 ../scratch/form.cpp" in out
    assert "1 matched, 0 nonmatching, 0 parked, 0 error" in out
    assert not (root / "config/functions.csv").exists()
    assert not (root / "build/match").exists()


def test_try_gives_two_sources_of_one_name_their_own_objects(tmp_path):
    root = project(tmp_path / "repo", "")
    first = scratch_form(tmp_path, "// 0x00011000\nvoid f()\n{\n}\n")
    second = scratch_form(tmp_path, "// 0x00011000\nvoid f()\n{\n}\n", "b/form.cpp")
    outputs = []

    def compile_none(root, source, output, flags):
        outputs.append(output)
        return CompileResult(False, output, "error C2059: syntax error")

    results, problems = try_sources(root, [first, second], compile=compile_none)
    assert problems == []
    assert [r.status for r in results] == ["error", "error"]
    assert len(set(outputs)) == 2
    assert all(o.is_relative_to("build/try") for o in outputs)


def test_try_names_a_missing_file_a_bad_line_and_a_source_with_no_claim(tmp_path):
    root = project(tmp_path / "repo", "")
    missing = tmp_path / "scratch/none.cpp"
    assert try_sources(root, [missing], compile=fake_compile(b"")) == (
        [],
        [f"{missing} is not a file"],
    )
    bad = scratch_form(tmp_path, "// generated: 0x1234\n")
    empty = scratch_form(tmp_path, "void f()\n{\n}\n", "empty.cpp")
    _, problems = try_sources(root, [bad, empty], compile=fake_compile(b""))
    assert problems == [
        "../scratch/form.cpp:1: generated needs one 8-digit 0xADDRESS",
        "../scratch/empty.cpp: no address comment and no generated line",
    ]


def test_run_compiles_two_sources_at_the_same_time(tmp_path):
    root = project(tmp_path, "// 0x00011000\nvoid f()\n{\n}\n")
    (root / "src/game/b.cpp").write_text("// 0x00011010\nvoid g()\n{\n}\n")
    obj = build_coff(
        sections=[(".text", CALL, [(1, 1, REL32)])],
        symbols=[
            ("?f@@YAXXZ", 0, 1, 0x20, EXTERNAL),
            ("_FUN_00011010", 0, 0, 0x20, EXTERNAL),
        ],
    )
    stub = fake_compile(obj)
    both = threading.Barrier(2, timeout=5)

    def compile_both(root, source, output, flags):
        both.wait()
        return stub(root, source, output, flags)

    results, problems = run(root, compile=compile_both, jobs=2)
    assert problems == []
    assert [(r.address, r.status) for r in results] == [
        (0x11000, "matched"),
        (0x11010, "error"),
    ]


needs_toolchain = pytest.mark.skipif(
    not (ROOT / WIBO).exists() or not (ROOT / CL).exists(),
    reason="VC71 toolchain is not set up",
)


@needs_toolchain
def test_definitions_are_found_among_vc71_decorated_names():
    source = Path("build/test-match/names.cpp")
    (ROOT / source).parent.mkdir(parents=True, exist_ok=True)
    (ROOT / source).write_text(
        "struct Foo { Foo(); ~Foo(); int Get(); int m; };\n"
        "Foo::Foo() { m = 1; }\n"
        "Foo::~Foo() { m = 0; }\n"
        "int Foo::Get() { return m; }\n"
        "int Free() { return 2; }\n"
        'extern "C" int Plain() { return 3; }\n'
    )
    result = compile_cpp(ROOT, source, source.with_suffix(".obj"), ("/O2",))
    assert result.ok, result.log
    coff = parse((ROOT / result.output).read_bytes())
    names = ["Foo::Foo", "Foo::~Foo", "Foo::Get", "Free", "Plain"]
    assert [defined_function(coff, n).name for n in names] == [
        "??0Foo@@QAE@XZ",
        "??1Foo@@QAE@XZ",
        "?Get@Foo@@QAEHXZ",
        "?Free@@YAHXZ",
        "_Plain",
    ]


@needs_toolchain
def test_default_flags_emit_an_exception_handling_frame():
    source = Path("build/test-match/frame.cpp")
    (ROOT / source).parent.mkdir(parents=True, exist_ok=True)
    (ROOT / source).write_text(
        "struct M { M(); ~M(); };\nvoid g();\nvoid f() { M m; g(); }\n"
    )
    result = compile_cpp(ROOT, source, source.with_suffix(".obj"), FLAGS)
    assert result.ok, result.log
    names = [s.name for s in parse((ROOT / result.output).read_bytes()).symbols]
    assert "__ehhandler$?f@@YAXXZ" in names


def test_relocation_of_another_type_does_not_match():
    obj = build_coff(
        sections=[(".text", PUSH, [(1, 1, REL32)])],
        symbols=[
            ("?f@@YAXXZ", 0, 1, 0x20, EXTERNAL),
            ("_DAT_00020000", 0, 0, 0, EXTERNAL),
        ],
    )
    status, _, detail = check(obj)
    assert status == "nonmatching"
    assert "type 0x14, target 0x6" in detail


def vtable_check(slot: str):
    # The original vtable at 0x20000 holds one pointer, to 0x00011010.
    rdata = (0x11010).to_bytes(4, "little")
    obj = push_obj(
        [("??_7Foo@@6B@", 0, 2, 0, STATIC), (slot, 0, 0, 0x20, EXTERNAL)],
        [(".rdata", b"\0\0\0\0", [(0, 2, DIR32)], 0x40000040)],
    )
    return check(obj, rdata=rdata)


def test_vtable_slots_are_checked_against_the_original_pointers():
    assert vtable_check("_FUN_00011010")[0] == "matched"
    status, _, detail = vtable_check("_FUN_00011020")
    assert status == "nonmatching"
    assert "points elsewhere" in detail


def test_candidates_skip_listed_sdk_and_small_units_and_sort_by_relocations(tmp_path):
    units = tmp_path / "build/target/units"
    units.mkdir(parents=True)
    bodies = {
        0x11000: (b"\x40" * 19 + b"\xc3" + b"\xcc" * 12, []),
        0x11020: (b"\x40" * 7 + b"\xc3" + b"\x90" * 8, []),
        0x11030: (b"\xe8\0\0\0\0" + b"\x40" * 14 + b"\xc3", [(1, 0, REL32)]),
        0x11050: (b"\x40" * 17 + b"\xc3", []),
        0x11070: (b"\x40" * 16 + b"\xc3", []),
    }
    for address, (body, relocs) in bodies.items():
        (units / f"{address:08X}.obj").write_bytes(
            build_coff(
                sections=[(".text", body, relocs)],
                symbols=[("FUN_00011010", 0, 0, 0x20, EXTERNAL)],
            )
        )
    (tmp_path / "build/target/units.txt").write_text(
        "".join(f"{a:08X} {a + 0x10:08X}\n" for a in bodies)
    )
    (tmp_path / "config").mkdir()
    write_symbols(
        tmp_path / "config/symbols.txt",
        [
            Entry(0x11000, "function", 0, "FUN_00011000", "auto", ""),
            Entry(0x11020, "function", 0, "FUN_00011020", "auto", ""),
            Entry(0x11030, "function", 0, "Load", "string", "string:0x00020000"),
            Entry(0x11050, "function", 0, "XapiInit", "sdk", "sdk"),
            Entry(0x11070, "function", 0, "FUN_00011070", "auto", ""),
        ],
    )
    (tmp_path / "config/functions.csv").write_text(
        "address,status,source,score,detail\n"
        "0x00011070,nonmatching,src/game/a.cpp,50.0,\n"
    )
    assert [(c.address, c.size, c.relocs) for c in candidates(tmp_path, 5, 16)] == [
        (0x11000, 20, 0),
        (0x11030, 20, 1),
    ]
    assert [c.address for c in candidates(tmp_path, 5, 16, 1)] == [0x11030]


# The original slot-0 function at 0x00011010 calls 0x00011000 and returns.
SLOT_CODE = b"\xe8" + (0x11000 - 0x11015).to_bytes(4, "little", signed=True) + b"\xc3"


def deleting_destructor_check(code: bytes, relocs=((1, 6, REL32),), slot=SLOT_CODE):
    rdata = (0x11010).to_bytes(4, "little")
    text = b"\xcc" * 0x10 + slot + b"\xcc" * (0x10 - len(slot))
    tag = (2).to_bytes(4, "little") + bytes(14)
    obj = push_obj(
        [
            ("??_7Foo@@6B@", 0, 2, 0, STATIC),
            ("??_GFoo@@UAEPAXI@Z", 0, 0, 0x20, EXTERNAL),
            ("??_EFoo@@UAEPAXI@Z", 0, 0, 0x20, WEAK_EXTERNAL, tag),
            ("??_GFoo@@UAEPAXI@Z", 0, 3, 0x20, EXTERNAL),
            ("_FUN_00011000", 0, 0, 0x20, EXTERNAL),
        ],
        [
            (".rdata", b"\0\0\0\0", [(0, 3, DIR32)], 0x40000040),
            (".text", code, list(relocs)),
        ],
    )
    return check(obj, rdata=rdata, text=text)


def test_compiler_generated_slot_function_is_checked_against_the_original():
    assert deleting_destructor_check(b"\xe8\0\0\0\0\xc3")[0] == "matched"
    status, _, detail = deleting_destructor_check(b"\xe8\0\0\0\0\xc2\x04\x00")
    assert status == "nonmatching"
    assert "differs from 0x00011010" in detail


def test_a_second_reference_to_a_checked_item_must_expect_the_same_address():
    store_vtable = b"\xc7\x06\0\0\0\0\xc3"
    relocs = ((2, 1, DIR32),)
    same = b"\xc7\x06" + (0x20000).to_bytes(4, "little") + b"\xc3"
    other = b"\xc7\x06" + (0x20004).to_bytes(4, "little") + b"\xc3"
    assert deleting_destructor_check(store_vtable, relocs, same)[0] == "matched"
    status, _, detail = deleting_destructor_check(store_vtable, relocs, other)
    assert status == "nonmatching"
    assert "0x00020000" in detail and "0x00020004" in detail


# A function with an exception-handling frame, as VC71 emits it with /GX. The
# original at 0x00011000 pushes the handler at 0x00011031. The handler loads
# the function info at 0x00020008. Its unwind table at 0x00020000 names the
# funclet at 0x00011020, and the funclet jumps to the destructor at 0x00011010.
FRAME = b"\x6a\xff\x68\0\0\0\0\x64\xa1\0\0\0\0\xc3"
FUNCLET = b"\x8b\x45\xe8\x83\xe0\x01\x74\x08\x8b\x4d\xec\xe9\0\0\0\0\xc3"
HANDLER = b"\xb8\0\0\0\0\xe9\0\0\0\0"
UNWIND_TABLE = b"\xff\xff\xff\xff\0\0\0\0"
FUNCTION_INFO = (0x19930520).to_bytes(4, "little") + b"\x01\0\0\0" + bytes(20)


def rel32(target: int, site: int) -> bytes:
    return (target - site - 4).to_bytes(4, "little", signed=True)


def handler_chain_check(funclet=FUNCLET, info=FUNCTION_INFO, except_list=0):
    obj = build_coff(
        sections=[
            (".text", FRAME, [(3, 3, DIR32), (9, 7, DIR32)]),
            (
                ".text$x",
                funclet + HANDLER,
                [(12, 5, REL32), (18, 4, DIR32), (23, 6, REL32)],
            ),
            (".xdata$x", UNWIND_TABLE + info, [(4, 1, DIR32), (16, 8, DIR32)], RDATA),
        ],
        symbols=[
            ("?f@@YAXXZ", 0, 1, 0x20, EXTERNAL),
            ("$L1", 0, 2, 0x20, STATIC),
            # VC71 puts a label on the funclet's last instruction.
            ("$L2", 16, 2, 0, STATIC),
            ("__ehhandler$?f@@YAXXZ", 17, 2, 0x20, STATIC),
            ("$T1", 8, 3, 0, STATIC),
            ("_FUN_00011010", 0, 0, 0x20, EXTERNAL),
            ("___CxxFrameHandler", 0, 0, 0x20, EXTERNAL),
            ("__except_list", 0, 0, 0, EXTERNAL),
            ("$T2", 0, 3, 0, STATIC),
        ],
    )
    text = bytearray(b"\xcc" * 0x40)
    text[0x20:0x31] = FUNCLET[:12] + rel32(0x11010, 0x1102C) + FUNCLET[16:]
    text[0x31:0x3B] = (
        b"\xb8" + (0x20008).to_bytes(4, "little") + b"\xe9" + rel32(0x11008, 0x11037)
    )
    rdata = (
        UNWIND_TABLE[:4]
        + (0x11020).to_bytes(4, "little")
        + FUNCTION_INFO[:8]
        + (0x20000).to_bytes(4, "little")
        + FUNCTION_INFO[12:]
    )
    frame_handler = Entry(0x11008, "function", 0, "___CxxFrameHandler", "sdk", "")
    built = parse(obj).sections[0]
    return compare(
        0x11000,
        FRAME[:9] + except_list.to_bytes(4, "little") + FRAME[13:],
        (Reloc(3, "LAB_00011031", DIR32),),
        built.data,
        built.relocs,
        resolver(obj, entries=[frame_handler], rdata=rdata, text=bytes(text)),
        {},
    )


def test_handler_chain_equal_to_the_original_matches():
    assert handler_chain_check() == ("matched", "100.0", "")


def test_handler_chain_with_one_different_funclet_byte_does_not_match():
    # A built frame of another size gives the saved flag another offset.
    other_offset = FUNCLET[:2] + b"\xec" + FUNCLET[3:]
    status, _, detail = handler_chain_check(funclet=other_offset)
    assert status == "nonmatching"
    assert "relocation at +0x3" in detail
    assert ".text$x item at +0x0 differs from 0x00011020" in detail


def test_handler_chain_compares_the_funclet_bytes_after_a_label():
    status, _, detail = handler_chain_check(funclet=FUNCLET[:-1] + b"\x90")
    assert status == "nonmatching"
    assert ".text$x item at +0x0 differs from 0x00011020" in detail


def test_handler_chain_with_another_state_count_does_not_match():
    two_states = FUNCTION_INFO[:4] + b"\x02\0\0\0" + FUNCTION_INFO[8:]
    status, _, detail = handler_chain_check(info=two_states)
    assert status == "nonmatching"
    assert ".xdata$x item at +0x8 differs from 0x00020008" in detail


def test_handler_frame_reads_except_list_as_the_value_zero():
    status, _, detail = handler_chain_check(except_list=4)
    assert status == "nonmatching"
    assert "relocation at +0x9: built 0x00000000, target 0x00000004" in detail


def test_a_vtordisp_thunk_is_not_the_definition_of_its_function():
    obj = build_coff(
        sections=[
            (".text", b"\xc2\x04\x00", []),
            (".text", b"\x2b\x49\xfc\xe9\0\0\0\0", [(4, 0, REL32)]),
        ],
        symbols=[
            ("?SetMode@Foo@@UAEXH@Z", 0, 1, 0x20, EXTERNAL),
            ("?SetMode@Foo@@$4PPPPPPPM@A@AEXH@Z", 0, 2, 0x20, EXTERNAL),
        ],
    )
    found = defined_function(parse(obj), "Foo::SetMode")
    assert found.name == "?SetMode@Foo@@UAEXH@Z"


def test_a_c_name_is_not_defined_by_a_longer_c_name():
    obj = build_coff(
        sections=[(".text", b"\xc3", []), (".text", b"\xc3", [])],
        symbols=[
            ("_Plain", 0, 1, 0x20, EXTERNAL),
            ("_PlainOther", 0, 2, 0x20, EXTERNAL),
        ],
    )
    assert defined_function(parse(obj), "Plain").name == "_Plain"


CLAIM = "// 0x00011000\nvoid f()\n{\n}\n"
UNRESOLVED = "relocation at +0x1: {} names 0 entries in symbols.txt"


# The built f() calls a constructor or destructor that its object does not
# define. The original f() at 0x00011000 calls 0x00011010.
def declared_run(root: Path, callee: str = "??0Foo@@QAE@XZ"):
    obj = build_coff(
        sections=[(".text", CALL, [(1, 1, REL32)])],
        symbols=[
            ("?f@@YAXXZ", 0, 1, 0x20, EXTERNAL),
            (callee, 0, 0, 0x20, EXTERNAL),
        ],
    )
    results, problems = run(root, compile=fake_compile(obj))
    return [(r.status, r.detail) for r in results], problems


def test_call_to_a_declared_constructor_resolves_to_the_stated_address(tmp_path):
    root = project(tmp_path, "// declared: 0x00011010 Foo::Foo\n" + CLAIM)
    assert declared_run(root) == ([("matched", "")], [])


def test_call_to_a_declared_destructor_resolves_to_the_stated_address(tmp_path):
    root = project(tmp_path, "// declared: 0x00011010 Foo::~Foo\n" + CLAIM)
    assert declared_run(root, "??1Foo@@QAE@XZ") == ([("matched", "")], [])


def test_declared_constructor_at_another_address_does_not_match(tmp_path):
    root = project(tmp_path, "// declared: 0x00011020 Foo::Foo\n" + CLAIM)
    detail = "relocation at +0x1: built 0x00011020, target 0x00011010"
    assert declared_run(root) == ([("nonmatching", detail)], [])


def test_constructor_without_a_declared_line_does_not_resolve(tmp_path):
    root = project(tmp_path, CLAIM)
    detail = UNRESOLVED.format("??0Foo@@QAE@XZ")
    assert declared_run(root) == ([("nonmatching", detail)], [])


def test_declared_constructor_gives_no_address_to_the_destructor(tmp_path):
    root = project(tmp_path, "// declared: 0x00011010 Foo::Foo\n" + CLAIM)
    detail = UNRESOLVED.format("??1Foo@@QAE@XZ")
    assert declared_run(root, "??1Foo@@QAE@XZ") == ([("nonmatching", detail)], [])


def test_declared_constructor_gives_no_address_to_a_nested_class(tmp_path):
    root = project(tmp_path, "// declared: 0x00011010 Foo::Foo\n" + CLAIM)
    detail = UNRESOLVED.format("??0Foo@N@@QAE@XZ")
    assert declared_run(root, "??0Foo@N@@QAE@XZ") == ([("nonmatching", detail)], [])


def test_declared_line_in_an_included_header_is_read(tmp_path):
    root = project(tmp_path, '#include "Foo.h"\n' + CLAIM)
    (root / "src/game/Foo.h").write_text("// declared: 0x00011010 Foo::Foo\n")
    assert declared_run(root) == ([("matched", "")], [])


def test_declared_line_in_a_header_of_a_header_is_read(tmp_path):
    root = project(tmp_path, '#include "Foo.h"\n' + CLAIM)
    (root / "src/game/Foo.h").write_text('#include "base/Base.h"\n')
    (root / "src/game/base").mkdir()
    (root / "src/game/base/Base.h").write_text("// declared: 0x00011010 Foo::Foo\n")
    assert declared_run(root) == ([("matched", "")], [])


def test_header_include_is_read_from_the_folder_of_the_header(tmp_path):
    root = project(tmp_path, '#include "base/Base.h"\n' + CLAIM)
    (root / "src/game/base").mkdir()
    (root / "src/game/base/Base.h").write_text('#include "Foo.h"\n')
    (root / "src/game/base/Foo.h").write_text("// declared: 0x00011010 Foo::Foo\n")
    assert declared_run(root) == ([("matched", "")], [])


def test_headers_that_include_each_other_are_each_read_once(tmp_path):
    root = project(tmp_path, '#include "Foo.h"\n' + CLAIM)
    (root / "src/game/Foo.h").write_text('#include "Bar.h"\n')
    (root / "src/game/Bar.h").write_text(
        '#include "Foo.h"\n// declared: 0x00011010 Foo::Foo\n'
    )
    assert declared_run(root) == ([("matched", "")], [])


def test_include_of_a_file_that_is_not_beside_its_includer_is_skipped(tmp_path):
    lines = '#include "elsewhere.h"\n// declared: 0x00011010 Foo::Foo\n'
    root = project(tmp_path, lines + CLAIM)
    assert declared_run(root) == ([("matched", "")], [])


def test_declared_line_in_a_header_that_is_not_included_is_not_read(tmp_path):
    root = project(tmp_path, CLAIM)
    (root / "src/game/Foo.h").write_text("// declared: 0x00011010 Foo::Foo\n")
    detail = UNRESOLVED.format("??0Foo@@QAE@XZ")
    assert declared_run(root) == ([("nonmatching", detail)], [])


def test_call_to_a_declared_override_resolves_to_the_stated_address(tmp_path):
    # An override keeps the name of the base's slot, so without the line its
    # FUN_ name would give the base's address 0x00012000.
    root = project(tmp_path, "// declared: 0x00011010 Foo::FUN_00012000\n" + CLAIM)
    callee = "?FUN_00012000@Foo@@UAEXXZ"
    assert declared_run(root, callee) == ([("matched", "")], [])


def test_override_without_a_declared_line_resolves_to_its_base_slot(tmp_path):
    root = project(tmp_path, CLAIM)
    detail = "relocation at +0x1: built 0x00012000, target 0x00011010"
    callee = "?FUN_00012000@Foo@@UAEXXZ"
    assert declared_run(root, callee) == ([("nonmatching", detail)], [])


def test_declared_override_gives_no_address_to_the_base_slot(tmp_path):
    root = project(tmp_path, "// declared: 0x00011010 Foo::FUN_00012000\n" + CLAIM)
    detail = "relocation at +0x1: built 0x00012000, target 0x00011010"
    callee = "?FUN_00012000@Base@@UAEXXZ"
    assert declared_run(root, callee) == ([("nonmatching", detail)], [])


def test_declared_line_takes_no_free_function_or_operator(tmp_path):
    lines = "// declared: 0x00011010 Bar\n// declared: 0x00011010 Foo::operator new\n"
    root = project(tmp_path, lines + CLAIM)
    start = (
        "src/game/a.cpp:{}: declared takes only a constructor, a destructor "
        "or a member function, not {}"
    )
    assert declared_run(root) == (
        [],
        [start.format(1, "Bar"), start.format(2, "Foo::operator new")],
    )


def test_declared_member_name_is_made_of_identifiers(tmp_path):
    names = ["Foo::operator=", "Foo::~Bar", "::Bar", "Foo::Bar extra"]
    lines = "".join(f"// declared: 0x00011010 {n}\n" for n in names)
    root = project(tmp_path, lines + CLAIM)
    start = (
        "src/game/a.cpp:{}: declared takes only a constructor, a destructor "
        "or a member function, not {}"
    )
    assert declared_run(root) == (
        [],
        [start.format(i, n) for i, n in enumerate(names, 1)],
    )


def test_declared_line_without_an_eight_digit_address_is_a_problem(tmp_path):
    root = project(tmp_path, "// declared: 0x11010 Foo::Foo\n" + CLAIM)
    problem = "src/game/a.cpp:1: declared needs an 8-digit 0xADDRESS and a name"
    assert declared_run(root) == ([], [problem])


def test_two_files_can_hold_the_same_declared_line(tmp_path):
    root = project(tmp_path, "// declared: 0x00011010 Foo::Foo\n" + CLAIM)
    (root / "src/game/b.cpp").write_text("// declared: 0x00011010 Foo::Foo\n")
    assert declared_run(root) == ([("matched", "")], [])


def test_one_declared_name_with_two_addresses_is_a_problem(tmp_path):
    root = project(tmp_path, "// declared: 0x00011010 Foo::Foo\n" + CLAIM)
    (root / "src/game/b.cpp").write_text("// declared: 0x00011020 Foo::Foo\n")
    problem = (
        "Foo::Foo is declared at 0x00011010 in src/game/a.cpp:1 "
        "and at 0x00011020 in src/game/b.cpp:1"
    )
    assert declared_run(root) == ([], [problem])


def test_a_bad_declared_line_in_a_shared_header_is_reported_once(tmp_path):
    root = project(tmp_path, '#include "Foo.h"\n' + CLAIM)
    (root / "src/game/b.cpp").write_text('#include "Foo.h"\n')
    (root / "src/game/Foo.h").write_text("// declared: 0x00011010 Bar\n")
    problem = (
        "src/game/Foo.h:1: declared takes only a constructor, a destructor "
        "or a member function, not Bar"
    )
    assert declared_run(root) == ([], [problem])


def test_scan_reads_a_generated_line_as_a_claim():
    text = "// generated: 0x00011020\n// 0x00011000\nvoid f()\n{\n}\n"
    found, problems = scan_source(Path("src/a.cpp"), text)
    assert [(m.address, m.name, m.generated) for m in found] == [
        (0x11020, "", True),
        (0x11000, "f", False),
    ]
    assert problems == []


def test_generated_line_without_one_eight_digit_address_is_a_problem():
    text = "// generated: 0x11020\n// generated: 0x00011020 0x00011030\n// generated:\n"
    found, problems = scan_source(Path("src/a.cpp"), text)
    assert found == []
    assert problems == [
        f"src/a.cpp:{n}: generated needs one 8-digit 0xADDRESS" for n in (1, 2, 3)
    ]


# A class with a virtual base. The original destructor at 0x00011000 stores
# the vtable at 0x00020000. Slot 0 of the vtable is the deleting destructor at
# 0x00011030, which calls the destructor. Slot 1 is the thunk at 0x00011020,
# which jumps to Foo::Run at 0x00011010.
STORE = b"\xc7\x01\0\0\0\0\xc3"
RUN = b"\xc2\x04\x00"
THUNK = b"\x2b\x49\xfc\xe9\0\0\0\0"
DELETING = b"\xe8\0\0\0\0\xc2\x04\x00"
DESTRUCTOR_SOURCE = "// 0x00011000\nFoo::~Foo()\n{\n}\n"
RUN_SOURCE = "// 0x00011010\nvoid Foo::Run(int mode)\n{\n}\n"
SAME = ("matched", "100.0", "")
UNREACHED = ("error", "", "the check reached no compiler-generated function here")
# Symbol numbers in the built object.
RUN_SYMBOL, VECTOR_DELETING_SYMBOL = 1, 5


def thunk_project(
    tmp_path: Path,
    claims: str,
    source: str = DESTRUCTOR_SOURCE + RUN_SOURCE,
    thunk: bytes = THUNK,
    run_code: bytes = RUN,
    deleting: bytes = DELETING,
    original_jump: int = 0x11010,
    built_jump: int = RUN_SYMBOL,
    thunk_unit: bool = False,
    folder: str = "src/game",
) -> tuple[Path, bytes]:
    (tmp_path / folder).mkdir(parents=True)
    (tmp_path / folder / "a.cpp").write_text(claims + source)
    text = bytearray(b"\xcc" * 0x40)
    text[0x00:0x07] = STORE[:2] + (0x20000).to_bytes(4, "little") + STORE[6:]
    text[0x10:0x13] = RUN
    text[0x20:0x28] = THUNK[:4] + rel32(original_jump, 0x11024)
    text[0x30:0x38] = DELETING[:1] + rel32(0x11000, 0x11031) + DELETING[5:]
    vtable = (0x11030).to_bytes(4, "little") + (0x11020).to_bytes(4, "little")
    (tmp_path / "orig").mkdir()
    (tmp_path / "orig/default.xbe").write_bytes(
        build_xbe(
            [(".text", 0x11000, bytes(text)), (".rdata", 0x20000, vtable)],
            [],
            title_id=1,
            entry=0x11000,
        )
    )
    units = tmp_path / "build/target/units"
    units.mkdir(parents=True)
    (units / "00011000.obj").write_bytes(
        build_coff(
            sections=[(".text", STORE, [(2, 0, DIR32)])],
            symbols=[("DAT_00020000", 0, 0, 0, EXTERNAL)],
        )
    )
    (units / "00011010.obj").write_bytes(
        build_coff(sections=[(".text", RUN, [])], symbols=[])
    )
    if thunk_unit:
        (units / "00011020.obj").write_bytes(
            build_coff(sections=[(".text", THUNK, [])], symbols=[])
        )
    (tmp_path / "build/target/symbols.tsv").write_text("")
    (tmp_path / "config").mkdir()
    write_symbols(tmp_path / "config/symbols.txt", [])
    obj = build_coff(
        sections=[
            (".text", STORE, [(2, 2, DIR32)]),
            (".text", run_code, []),
            (".rdata", bytes(8), [(0, 5, DIR32), (4, 3, DIR32)], RDATA),
            (".text", thunk, [(4, built_jump, REL32)]),
            (".text", deleting, [(1, 0, REL32)]),
        ],
        symbols=[
            ("??1Foo@@UAE@XZ", 0, 1, 0x20, EXTERNAL),
            ("?Run@Foo@@UAEXH@Z", 0, 2, 0x20, EXTERNAL),
            ("??_7Foo@@6B@", 0, 3, 0, EXTERNAL),
            ("?Run@Foo@@$4PPPPPPPM@A@AEXH@Z", 0, 4, 0x20, EXTERNAL),
            ("??_GFoo@@UAEPAXI@Z", 0, 5, 0x20, EXTERNAL),
            (
                "??_EFoo@@UAEPAXI@Z",
                0,
                0,
                0x20,
                WEAK_EXTERNAL,
                (4).to_bytes(4, "little") + bytes(14),
            ),
        ],
    )
    return tmp_path, obj


def thunk_rows(tmp_path: Path, claims: str, **kw):
    root, obj = thunk_project(tmp_path, claims, **kw)
    results, problems = run(root, compile=fake_compile(obj))
    rows = {r.address: (r.status, r.score, r.detail) for r in results}
    # The dict keeps one row per address, so a second row would go unseen.
    assert len(rows) == len(results)
    return rows, problems


def test_claimed_thunk_with_a_matched_target_is_matched(tmp_path):
    rows, problems = thunk_rows(tmp_path, "// generated: 0x00011020\n")
    assert problems == []
    assert rows == {0x11000: SAME, 0x11010: SAME, 0x11020: SAME}


def test_try_checks_a_claimed_thunk_against_the_rows_of_the_tried_sources(tmp_path):
    root, obj = thunk_project(tmp_path, "// generated: 0x00011020\n")
    source = root / "src/game/a.cpp"
    results, problems = try_sources(root, [source], compile=fake_compile(obj))
    assert problems == []
    rows = {r.address: (r.status, r.score, r.detail) for r in results}
    assert rows == {0x11000: SAME, 0x11010: SAME, 0x11020: SAME}
    alone = scratch_form(tmp_path, "// generated: 0x00011020\n" + DESTRUCTOR_SOURCE)
    results, _ = try_sources(root, [alone], compile=fake_compile(obj))
    rows = {r.address: (r.status, r.detail) for r in results}
    assert rows[0x11020] == (
        "nonmatching",
        "its jump target 0x00011010 is not claimed",
    )


def test_claimed_thunk_with_one_different_byte_is_nonmatching(tmp_path):
    other_offset = THUNK[:2] + b"\xf8" + THUNK[3:]
    rows, _ = thunk_rows(tmp_path, "// generated: 0x00011020\n", thunk=other_offset)
    detail = ".text item at +0x0 differs from 0x00011020"
    assert rows[0x11020] == ("nonmatching", "", detail)


def test_claimed_thunk_whose_target_is_nonmatching_is_not_matched(tmp_path):
    rows, _ = thunk_rows(
        tmp_path, "// generated: 0x00011020\n", run_code=b"\xc2\x08\x00"
    )
    assert rows[0x11010][0] == "nonmatching"
    detail = "its jump target 0x00011010 is nonmatching"
    assert rows[0x11020] == ("nonmatching", "100.0", detail)


def test_claimed_thunk_whose_target_is_not_claimed_is_not_matched(tmp_path):
    rows, _ = thunk_rows(
        tmp_path, "// generated: 0x00011020\n", source=DESTRUCTOR_SOURCE
    )
    detail = "its jump target 0x00011010 is not claimed"
    assert rows == {0x11000: SAME, 0x11020: ("nonmatching", "100.0", detail)}


def test_thunk_is_not_matched_when_a_function_further_along_its_jumps_is_not():
    source = Path("src/game/a.cpp")
    rows = [
        Result(0x11020, "matched", source, "100.0", "", 0x11030),
        Result(0x11030, "matched", source, "100.0", "", 0x11010),
        Result(0x11010, "nonmatching", source, "50.0", "first difference at +0x1"),
    ]
    settled = {r.address: (r.status, r.detail) for r in settle_jumps(rows)}
    assert settled == {
        0x11020: ("nonmatching", "its jump target 0x00011030 is nonmatching"),
        0x11030: ("nonmatching", "its jump target 0x00011010 is nonmatching"),
        0x11010: ("nonmatching", "first difference at +0x1"),
    }


def test_claimed_thunk_that_jumps_to_a_claimed_deleting_destructor_is_matched(
    tmp_path,
):
    rows, _ = thunk_rows(
        tmp_path,
        "// generated: 0x00011020\n// generated: 0x00011030\n",
        original_jump=0x11030,
        built_jump=VECTOR_DELETING_SYMBOL,
    )
    assert rows == {0x11000: SAME, 0x11010: SAME, 0x11020: SAME, 0x11030: SAME}


def test_claim_that_the_check_never_reached_is_an_error(tmp_path):
    rows, problems = thunk_rows(tmp_path, "// generated: 0x00011038\n")
    assert problems == []
    assert rows == {0x11000: SAME, 0x11010: SAME, 0x11038: UNREACHED}


SCAFFOLD = "// scaffold: Foo::~Foo\n"
BY_TARGET = ("matched", "100.0", "by its jump target")


def test_thunk_of_a_class_with_a_scaffold_line_is_compared_by_its_jump_target(
    tmp_path,
):
    claims = "// generated: 0x00011020\n" + SCAFFOLD
    rows, problems = thunk_rows(tmp_path, claims, source=RUN_SOURCE)
    assert problems == []
    assert rows == {0x11010: SAME, 0x11020: BY_TARGET}


def test_thunk_without_a_scaffold_line_is_not_compared_by_its_jump_target(tmp_path):
    rows, _ = thunk_rows(tmp_path, "// generated: 0x00011020\n", source=RUN_SOURCE)
    assert rows == {0x11010: SAME, 0x11020: UNREACHED}


def test_scaffold_thunk_with_one_different_byte_is_nonmatching(tmp_path):
    claims = "// generated: 0x00011020\n" + SCAFFOLD
    other_offset = THUNK[:2] + b"\xf8" + THUNK[3:]
    rows, _ = thunk_rows(tmp_path, claims, source=RUN_SOURCE, thunk=other_offset)
    detail = ".text item at +0x0 differs from 0x00011020"
    assert rows == {0x11010: SAME, 0x11020: ("nonmatching", "", detail)}


def test_scaffold_thunk_that_jumps_to_another_function_is_nonmatching(tmp_path):
    claims = "// generated: 0x00011020\n" + SCAFFOLD
    rows, _ = thunk_rows(
        tmp_path, claims, source=RUN_SOURCE, built_jump=VECTOR_DELETING_SYMBOL
    )
    assert rows[0x11010] == SAME
    assert rows[0x11020][0] == "nonmatching"


def test_thunk_of_a_function_with_no_address_comment_is_not_compared(tmp_path):
    claims = "// generated: 0x00011020\n// scaffold: Foo::Foo\n"
    rows, _ = thunk_rows(tmp_path, claims, source=DESTRUCTOR_SOURCE)
    detail = "its jump target 0x00011010 is not claimed"
    assert rows == {0x11000: SAME, 0x11020: ("nonmatching", "100.0", detail)}


def test_thunk_that_a_checked_vtable_reaches_is_not_marked_by_its_jump_target(
    tmp_path,
):
    claims = "// generated: 0x00011020\n// scaffold: Foo::Foo\n"
    rows, _ = thunk_rows(tmp_path, claims)
    assert rows == {0x11000: SAME, 0x11010: SAME, 0x11020: SAME}


def test_scaffold_line_takes_only_a_constructor_or_a_destructor():
    text = (
        "// scaffold: Foo::Foo\n"
        "// scaffold: Foo::~Foo\n"
        "// scaffold: Foo::Run\n"
        "// scaffold:\n"
    )
    found, problems = scan_source(Path("src/a.cpp"), text)
    assert found == []
    assert problems == [
        f"src/a.cpp:{n}: scaffold takes only a constructor or a destructor"
        for n in (3, 4)
    ]


NO_THUNK = (
    "nonmatching",
    "100.0",
    "no thunk that jumps here is matched: 0x00011020",
)


def test_function_that_a_thunk_jumps_to_is_not_matched_without_a_thunk_row(tmp_path):
    rows, problems = thunk_rows(tmp_path, "", thunk_unit=True)
    assert problems == []
    assert rows == {0x11000: SAME, 0x11010: NO_THUNK}


def test_function_that_a_thunk_jumps_to_is_matched_with_a_matched_thunk_row(
    tmp_path,
):
    rows, _ = thunk_rows(tmp_path, "// generated: 0x00011020\n", thunk_unit=True)
    assert rows == {0x11000: SAME, 0x11010: SAME, 0x11020: SAME}


def test_function_whose_only_thunk_row_is_nonmatching_is_not_matched(tmp_path):
    other_offset = THUNK[:2] + b"\xf8" + THUNK[3:]
    rows, _ = thunk_rows(
        tmp_path, "// generated: 0x00011020\n", thunk_unit=True, thunk=other_offset
    )
    assert rows[0x11010] == NO_THUNK
    assert rows[0x11020][0] == "nonmatching"


def test_trivial_source_keeps_its_match_without_a_thunk_row(tmp_path):
    rows, _ = thunk_rows(tmp_path, "", thunk_unit=True, folder="src/game/trivial")
    assert rows == {0x11000: SAME, 0x11010: SAME}


def test_parked_function_that_a_thunk_jumps_to_stays_parked(tmp_path):
    parked = RUN_SOURCE.replace("\n", "\n// parked: source shape\n", 1)
    rows, _ = thunk_rows(
        tmp_path, "", source=DESTRUCTOR_SOURCE + parked, thunk_unit=True
    )
    assert rows[0x11010] == ("parked", "100.0", "source shape")


def test_try_asks_for_the_thunk_row_too(tmp_path):
    root, obj = thunk_project(tmp_path, "", thunk_unit=True)
    source = root / "src/game/a.cpp"
    results, _ = try_sources(root, [source], compile=fake_compile(obj))
    rows = {r.address: (r.status, r.score, r.detail) for r in results}
    assert rows == {0x11000: SAME, 0x11010: NO_THUNK}


@pytest.mark.parametrize(
    ("adjust", "jump_at"),
    [
        (b"", 3),
        (b"\x83\xc1\x10", 6),
        (b"\x83\xe9\x10", 6),
        (b"\x81\xc1\x88\0\0\0", 9),
        (b"\x81\xe9\x88\0\0\0", 9),
    ],
)
def test_thunk_target_reads_each_form_of_a_vtordisp_thunk(adjust, jump_at):
    code = b"\x2b\x49\xfc" + adjust + b"\xe9" + rel32(0x11010, 0x12000 + jump_at + 1)
    assert thunk_target(0x12000, code) == 0x11010


def test_thunk_target_takes_no_other_code():
    assert thunk_target(0x12000, b"\x2b\x49\xf8\xe9\0\0\0\0") is None
    assert thunk_target(0x12000, b"\xe9\0\0\0\0") is None
    assert thunk_target(0x12000, b"\x2b\x49\xfc\xe9\0\0") is None


def test_source_without_claims_gives_only_the_rows_of_its_address_comments(tmp_path):
    rows, problems = thunk_rows(tmp_path, "")
    assert problems == []
    assert rows == {0x11000: SAME, 0x11010: SAME}


def test_claimed_deleting_destructor_gets_its_own_row(tmp_path):
    rows, _ = thunk_rows(tmp_path, "// generated: 0x00011030\n")
    assert rows == {0x11000: SAME, 0x11010: SAME, 0x11030: SAME}


def test_claimed_deleting_destructor_with_one_different_byte_is_nonmatching(tmp_path):
    pops_eight = DELETING[:6] + b"\x08" + DELETING[7:]
    rows, _ = thunk_rows(tmp_path, "// generated: 0x00011030\n", deleting=pops_eight)
    detail = ".text item at +0x0 differs from 0x00011030"
    assert rows[0x11030] == ("nonmatching", "", detail)


BOTH_CLAIMS = "// generated: 0x00011020\n// generated: 0x00011030\n"


def test_claim_in_a_slot_after_a_differing_slot_is_nonmatching_not_an_error(tmp_path):
    pops_eight = DELETING[:6] + b"\x08" + DELETING[7:]
    rows, _ = thunk_rows(tmp_path, BOTH_CLAIMS, deleting=pops_eight)
    detail = ".text item at +0x0 differs from 0x00011030"
    assert rows[0x11020] == ("nonmatching", "", detail)


def test_claim_is_nonmatching_when_a_later_item_of_its_check_differs(tmp_path):
    other_offset = THUNK[:2] + b"\xf8" + THUNK[3:]
    rows, _ = thunk_rows(tmp_path, BOTH_CLAIMS, thunk=other_offset)
    detail = ".text item at +0x0 differs from 0x00011020"
    assert rows[0x11030] == ("nonmatching", "", detail)


def test_address_comment_and_generated_line_on_one_address_are_claimed_twice(
    tmp_path,
):
    rows, problems = thunk_rows(tmp_path, "// generated: 0x00011010\n")
    assert rows == {}
    assert problems == ["0x00011010 is claimed by src/game/a.cpp and src/game/a.cpp"]


def test_generated_claim_gets_a_row_in_functions_csv(tmp_path, monkeypatch):
    root, obj = thunk_project(tmp_path, "// generated: 0x00011020\n")
    monkeypatch.chdir(root)
    monkeypatch.setattr("bodecomp.match.compile_cpp", fake_compile(obj))
    assert main([]) == 0
    assert read_functions(root / "config/functions.csv") == {
        0x11000: ("matched", "src/game/a.cpp"),
        0x11010: ("matched", "src/game/a.cpp"),
        0x11020: ("matched", "src/game/a.cpp"),
    }


# A compiler-generated function that two checks reach. The original has it at
# 0x00011010. The table at 0x00020000 points at it and then at 0x00011030, and
# the built table's second pointer names 0x00011020, so a check of the table
# fails after it compared the function. A check of the function alone passes.
def reached_twice(order: str) -> str:
    obj = build_coff(
        sections=[
            (".text", b"\xc3", []),
            (".rdata", bytes(8), [(0, 0, DIR32), (4, 2, DIR32)], RDATA),
        ],
        symbols=[
            ("?generated@@YAXXZ", 0, 1, 0x20, EXTERNAL),
            ("?table@@3PAXA", 0, 2, 0, EXTERNAL),
            ("_FUN_00011020", 0, 0, 0x20, EXTERNAL),
        ],
    )
    text = b"\xcc" * 0x10 + b"\xc3" + b"\xcc" * 0xF
    rdata = (0x11010).to_bytes(4, "little") + (0x11030).to_bytes(4, "little")
    r = resolver(obj, rdata=rdata, text=text)
    for check in order.split():
        if check == "function":
            assert r.site("?generated@@YAXXZ", 0, 0x11010) == 0x11010
        else:
            with pytest.raises(Unresolved, match="points elsewhere"):
                r.site("?table@@3PAXA", 0, 0x20000)
    return r.checked[0x11010]


def test_generated_code_is_not_equal_when_the_only_check_that_reached_it_failed():
    assert reached_twice("table") == ".rdata+0x4 points elsewhere"


def test_generated_code_is_equal_when_a_later_check_that_reached_it_passed():
    assert reached_twice("table function") == ""


def test_generated_code_stays_equal_when_a_later_check_that_reached_it_failed():
    assert reached_twice("function table") == ""


def test_item_with_two_relocations_that_point_elsewhere_reports_the_first():
    obj = build_coff(
        sections=[(".rdata", bytes(8), [(0, 1, DIR32), (4, 1, DIR32)], RDATA)],
        symbols=[
            ("?table@@3PAXA", 0, 1, 0, EXTERNAL),
            ("_FUN_00011020", 0, 0, 0x20, EXTERNAL),
        ],
    )
    rdata = (0x11030).to_bytes(4, "little") + (0x11040).to_bytes(4, "little")
    r = resolver(obj, rdata=rdata)
    with pytest.raises(Unresolved, match=r"\.rdata\+0x0 points elsewhere"):
        r.site("?table@@3PAXA", 0, 0x20000)


def test_claim_on_the_address_of_checked_data_is_an_error(tmp_path):
    rows, _ = thunk_rows(tmp_path, "// generated: 0x00020000\n")
    assert rows[0x20000] == UNREACHED


# Compiler-generated code at 0x00011010 with one relocation to 0x00011000.
def jumps_of(code: bytes, at: int) -> dict[int, int]:
    obj = build_coff(
        sections=[(".text", code, [(at, 1, REL32)])],
        symbols=[
            ("?generated@@YAXXZ", 0, 1, 0x20, EXTERNAL),
            ("_FUN_00011000", 0, 0, 0x20, EXTERNAL),
        ],
    )
    original = code[:at] + rel32(0x11000, 0x11010 + at) + code[at + 4 :]
    text = b"\xcc" * 0x10 + original + b"\xcc" * (0x10 - len(original))
    r = resolver(obj, text=text)
    assert r.site("?generated@@YAXXZ", 0, 0x11010) == 0x11010
    return r.jumps


def test_code_that_ends_in_a_jump_gives_its_jump_target():
    assert jumps_of(THUNK, 4) == {0x11010: 0x11000}


def test_code_that_ends_in_a_call_gives_no_jump_target():
    assert jumps_of(b"\x2b\x49\xfc\xe8\0\0\0\0", 4) == {}


def test_code_that_jumps_before_its_end_gives_no_jump_target():
    assert jumps_of(b"\xe9\0\0\0\0\xc3", 1) == {}
