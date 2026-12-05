# Workflow

How to run the tools without rediscovering them. The method is in `docs/METHODOLOGY.md`; decisions are in `docs/adr/`; facts are in `docs/FINDINGS.md`.

## The ghidra-mcp server

- Start: `tools/ghidra-mcp-headless.sh` (port 8089, project `ghidra/BustinOut.gpr`). Check it with `curl -s http://127.0.0.1:8089/check_connection`.
- Stop: `pkill -f '[G]hidraMCPHeadlessServer'`. The brackets keep the pattern from matching the shell that runs `pkill`: in a Claude Code Bash call, the plain pattern also stops that shell.
- Writers: only the lead session or one `namer` agent. A task that changes the Ghidra project has the `ghidra-writer` label, and its assignee is the lock. At most one open task with the label is assigned. The hook prints it, and `namer` and `reviewer` query it with `gh issue list --label ghidra-writer --state open --assignee '*'` (ADR-0003, ADR-0021).
- A Ghidra-writer task may change only what a tracked text file records. It commits `config/symbols.txt` after `sync export`. Any other change in Ghidra is scratch and is lost on a rebuild (ADR-0002, ADR-0021). The task does not count that change as done.
- `matcher` and `reviewer` have only read-only ghidra-mcp tools, and their instructions forbid the Bash routes that still write (F-0025).
- `.mcp.json` is per machine. It is untracked and git-ignored, because it names the path to `uv`, which differs between machines. Create it on each machine with the content below, and put the output of `command -v uv` in `command`. The bridge starts with `--no-lazy`, so every tool group is registered when it connects. A group loaded later with `load_tool_group` never reaches a subagent that is already running (F-0023). Use `search_tools` with keywords to find a tool.

  ```json
  {
    "mcpServers": {
      "ghidra-mcp": {
        "type": "stdio",
        "command": "<output of command -v uv>",
        "args": ["run", "--directory", "${HOME}/git/bethington/ghidra-mcp", "bridge-mcp-ghidra", "--transport", "stdio", "--no-lazy"],
        "env": {"GHIDRA_MCP_URL": "http://127.0.0.1:8089"}
      }
    }
  }
  ```
- The scripts that run Ghidra source `tools/env.sh`, which sets `GHIDRA_HOME`. An existing `GHIDRA_HOME` wins. Otherwise it uses the newest `Cellar/ghidra/<version>/libexec` under `brew --prefix` (`$HOMEBREW_PREFIX`, then `/opt/homebrew`, when `brew` is not on `PATH`). When none holds `support/analyzeHeadless`, it prints the paths it tried and exits 1. It also exports `GHIDRA_HEADLESS_MAXMEM`, the maximum Java heap of `analyzeHeadless` and of the ghidra-mcp server, as 16G unless it is already set.
- The headless server opens no program. Pass `program="default.xbe"` to every ghidra-mcp tool call (F-0024).
- `apply_data_type` clears the range unless `clear_existing` is false (F-0011).
- After a ghidra-mcp update, refresh the read-only tool list: `uv run python -m bodecomp.agent_tools`.

## Rebuilding the Ghidra project from text

1. With the server running, `uv run python -m bodecomp.sync export`, then commit `config/symbols.txt`.
2. Stop the server, then `tools/rebuild-ghidra.sh`. It refuses to run while the server is up or `symbols.txt` is uncommitted. After the import it runs `tools/create-functions.sh` over every function start in `symbols.txt`, so functions that the import's analysis misses are created again, and it fails if any listed start does not end up as a function start.
3. Start the server, open the program (`curl -s -X POST http://127.0.0.1:8089/open_program -H 'Content-Type: application/json' -d '{"path": "/default.xbe", "auto_analyze": false}'`), then `uv run python -m bodecomp.sync apply` and `uv run python -m bodecomp.sync check`. Expect 0 differences both ways. With 0 differences, `sync check` writes `ghidra/.sync-stamp`: the SHA-256 of `config/symbols.txt` and the SHA-256 of the address and kind columns of its `function` lines. No other command writes it, and a check with a difference leaves it unchanged (ADR-0021, ADR-0022). The session-start hook compares the stamp with `config/symbols.txt` and prints one `ghidra project:` line: level, no stamp, function starts changed (rebuild), or names changed (`sync apply`, then `sync check`). A function rename or size change counts as names changed.

## Delink and re-link

- `tools/delink.sh` writes `build/target/text.obj`, the delinker tables `build/target/relocs.tsv` and `build/target/symbols.tsv`, and one object per unit to `build/target/units/` (ADR-0006). Stop the server first; both open the same project.
- Run `uv run python -m bodecomp.split` before each delink. `tools/delink.sh` cuts the units that `build/target/units.txt` lists and does not write that file, so a list from before a change to the function starts in `config/symbols.txt` gives wrong units, and the re-link gate does not notice (F-0085).
- After a delinker update, check the split against the delinker itself: run `ExportUnits.java` headless on a copy of the project into a folder, then `uv run python -m bodecomp.unitsplit --compare <folder>`. It must report 0 objects differ.
- `uv run python -m bodecomp.relink` must report 0 mismatched bytes, 0 unresolved names and 0 unit problems (ADR-0006).

## Function discovery

Code that no Ghidra function covers is invisible to the units and to the namer (F-0016, F-0026). With the server stopped:

1. `uv run python -m bodecomp.gaps report` prints the gaps in `.text` (bytes that no function in `symbols.txt` covers) and how many of their bytes are not `0xCC` padding.
2. `uv run python -m bodecomp.gaps candidates` writes `build/target/candidates.txt`: each 16-byte-aligned address in a gap whose previous byte is padding and whose own byte is not. The list is preliminary; it comes from raw bytes.
3. `tools/create-functions.sh` first disassembles the candidates from the lowest address up, then creates the functions from the highest address down and runs auto-analysis on the changes. It rejects data, an address inside an instruction of lower code (`mid-instruction`: a `0xCC` operand byte looks like padding), a new function that the instruction before it falls through to (`falls-through`: a `0xCC` that ends an SSE instruction), bytes that do not disassemble, and addresses Ghidra will not make a function; an address that analysis turns into a function start afterwards is not counted. The reasons are in `build/create-functions-rejected.txt`; a `bad-instruction` line also names the first address where disassembly failed, which counts an error mark that was already there when the flow reaches that address and finds no instruction. Instructions outside functions that conflict with a candidate (Ghidra's analysis disassembles from constants that look like addresses) are cleared and not restored, even when the candidate is rejected.
4. Start the server, open the program, then `uv run python -m bodecomp.sync export` and commit `config/symbols.txt`; the rebuild recreates these functions from it. `sync export` keeps a named data entry that Ghidra does not list, because Ghidra lists a label only on defined data (F-0010); a function Ghidra no longer has is dropped.

## SDK names

- `uv run python -m bodecomp.libmatch` renames SDK functions from the stamped XDK libraries (ADR-0005). Reruns are idempotent (F-0012). Run `sync apply` afterwards to push the names into Ghidra.

## String names

Game functions are named from the strings they reference (ADR-0008). With the server stopped, `tools/export-strings.sh` writes `build/strings.tsv`; export it again after functions change.

1. `uv run python -m bodecomp.names stated` names functions whose own string states `Class::Method()`.
2. `uv run python -m bodecomp.names batch N` lists batch N: each game function with strings, its current name and tier, and its strings with their addresses. The batches are numbered over all such functions, named or not, so batch N stays the same.
3. A namer records a name with `uv run python -m bodecomp.names set 0xADDRESS NAME string:0xSTRING[,0xSTRING]`, or removes one with `names clear 0xADDRESS`. Never rename a game function in Ghidra directly: `sync export` stops on such names.
4. After a batch, with the server up and `default.xbe` open (see "The ghidra-mcp server"): `uv run python -m bodecomp.sync apply`, then `sync check` (0 differences) and `names check` (0 problems).

Rules for a name:

- Name a function only when its strings, together with what its code does with them, say what it does. A format string (`%d`), a common word (`true`, `select`) or a key read in a long list is not enough alone.
- Use `Class::Method` only when a string the function references states that the function is a member of the class, for example `CreateASimBaseState::Update()`. A class name on its own or an "X operator new" tag does not (F-0033). Otherwise use a flat CamelCase verb and object: `LoadLightingTweaks`, `GetDialogVariable`.
- When no string states a screen class's name, its flat names may take a label from the class's Flash calls or variable prefix, such as HUD from `showHUD` and `hud_` (F-0039, F-0042). Record the label in a finding.
- Name screen vtable slots alike: slot 1 `Update<X>`, slot 2 `Draw<X>`, slot 6 `Handle<X>Message`, slot 7 `Set<X>Variable`, slot 8 `Get<X>Variable`, slot 12 `Get<X>Name` (F-0036, F-0044).
- Name an in-place constructor (it installs the vtable and returns `this` without allocating) `Construct<X>`, and a non-deleting destructor `Destroy<X>`. `Create<X>` means a function that allocates and then constructs, as `CreateERRleTexture` does.
- A source path such as `.\ObjectSim.cpp` names a file, not a function. Report it; do not build a name from it alone.
- An MSVC initializer for one global (it constructs the global and registers its destructor with `_atexit`) is named `DynamicInit_<Global>`, for example `DynamicInit_LightingTweaks`.
- A class-record initializer in 0x2409C0..0x242B40 (it calls 0x1550C0 and stores the returned record in a global, with no `_atexit`) is named `DynamicInit_<X>Class` while that global has no name, for example `DynamicInit_ESimClass` (F-0034).
- Cite only strings that support the name, by the addresses `names batch` prints.
- Some four-byte "strings" in `build/strings.tsv` are float constants, such as "33s?" for 0.95f (F-0038). They support no name.
- Spell an abbreviation as the string that supports the name spells it: `ShowCAS` after "showCAS", `LoadCasAnimationList` after "CasAnimationList".

## Matching

`uv run python -m bodecomp.match` compiles every `src/**/*.cpp` except `src/m0` with VC71 at the default flags `/O2 /G7 /arch:SSE /GX` (ADR-0004, ADR-0017), compares each function with its target unit in `build/target/units/`, prints one line per function and writes `config/functions.csv`. `--check` fails when the CSV is stale. `uv run python -m bodecomp.match candidates N` lists N unlisted game functions (not `sdk`), fewest relocations first, then smallest; `--min-size` (default 16) skips smaller units, and `--min-relocs` skips units with fewer relocations.

`uv run python -m bodecomp.match try FILE...` checks only the named sources. A source can sit in `src/` or in any other folder, such as a scratch folder outside the repo. The command prints the same lines, writes no row to `config/functions.csv` and builds its objects in `build/try`. Each source needs its address comments. An address that a source under `src/` also claims is no problem here. A claimed thunk is `matched` only when the tried sources also hold its jump target. A reviewer uses the command to compile another source form, and a matcher uses it between two full runs. No scratch copy of the repo and no link is needed for it.

A source function is paired with its target by an address comment on the line before its definition. A parked function adds its blocker class on the next line:

    // 0x0012F3A0
    // parked: scheduling
    void ESimsApp::Update()

The definition may be `operator new` or `operator delete`, free or in a class; other operators are not read. A vtordisp thunk that VC71 names after the function is not taken as its definition.

A constructor or destructor that is declared and not matched cannot take a `FUN_` name. An override that is declared and not matched cannot take its own `FUN_` name either: it keeps the name of the base's slot, and that name gives the base function's address. A `declared` line gives such a function its address:

    // declared: 0x001249C0 UnkTargetBase::UnkTargetBase
    // declared: 0x001248B0 UnkTargetBase::~UnkTargetBase
    // declared: 0x000A8720 S_000A80B0::FUN_00124940

The line sits in a source, or in a header that the source includes with `#include "..."`. A header's own quoted includes are read too, each from the folder of the file that includes it. The line is for a constructor, a destructor or an override. The tool checks only that the name is a member function, so other member functions keep their `FUN_` names by rule and not by a check. It is not a claim: the address gets no row in `config/functions.csv`, and two files can hold the same line. A line for a free function or an operator, a line without an 8-digit address, and one name with two addresses are problems that stop the run. All constructors of a class share one name, so a class with two constructors that are not matched cannot declare both. For the same reason, one line gives its address to every overload of a member function.

A thunk or a deleting destructor has no definition in the source, so no address comment can sit before it. A `generated` line claims one:

    // generated: 0x00047CE0

The line sits anywhere in a source, with one address per line. It is a claim, as an address comment is. The address gets a row in `config/functions.csv`, and `bodecomp.trivial generate` writes no source for it. An address with two claims is a problem that stops the run, and so is a line without exactly one 8-digit address. A header takes no `generated` line, because only the sources are read for claims.

The check does not look for a claimed function by name. A function with an address comment in the same source leads to it, through the rule for compiler-generated code below. For a thunk, a destructor stores the class's vtable, the relocation of the vtable slot names the thunk, and the original slot gives the thunk's address. The row follows the checks that reached the function:

- `matched`: a check that reached the function passed, so its bytes and relocations equal the original's at the claimed address.
- `nonmatching`: every check that reached the function failed. The detail is the problem of the first one. One check compares many items and fails as a whole, so the problem can be in another item. A byte difference names that item's address, and a relocation that points elsewhere names its section and offset in the built object.
- `error`: no check reached a compiler-generated function at the address.

A source that defines no constructor and no destructor of a class emits no vtable for it, and so no thunk. A `scaffold` line names a constructor or a destructor that the source defines with an empty body and no address comment, only so that VC71 emits the vtable and its thunks (ADR-0024):

    // scaffold: S_001B6620::S_001B6620
    S_001B6620::S_001B6620()
    {
    }

No check compares the scaffold function, and it gets no row. In a source with a scaffold line, a `generated` claim that no check reached is compared at its own address with each thunk of a function that has an address comment in that source. The claim is `matched` when one of those thunks has the bytes of the original and jumps to its function, and the row has the detail `by its jump target`. This check proves less than the check through a vtable. It compares no vtable, so it does not prove which slot holds the thunk. A line that names another kind of function is a problem that stops the run.

A function that a vtordisp thunk of the original jumps to is an override of a virtual base's function, so its class must build that thunk. The tool reads the thunks from the XBE at the start of each unit in `build/target/units`: `sub ecx,[ecx-4]`, then a jump, with at most one add or sub to ECX between them. Such a function is `matched` only when one of its thunks has a `matched` row in the same run. Without that row it is `nonmatching` with the score 100.0, and the detail names the thunks. `bodecomp.match try` applies the same rule. The sources in `src/game/trivial` are free functions with no class, and the rule does not apply to them (ADR-0024).

A claimed function that ends in a jump (`E9` and a REL32 relocation in its last five bytes) is a thunk. A thunk is `matched` only when the function it jumps to has a `matched` row in the same run. The rule follows a chain of jumps to its end. That function needs its own claim: an address comment, or a `generated` line for a deleting destructor. Exception-handling funclets and handlers take no claim and get no row. They are checked as part of their function.

A function matches when the built bytes equal the unit's bytes outside relocation sites, the unit has only `0xCC` or `0x90` padding past the built length, both sides have relocations of the same type (DIR32 or REL32) at the same offsets, and each site resolves to the same address plus addend on both sides. The built side resolves a symbol as follows. A function in the same object counts as the address in its address comment. Data in the same object, such as a string literal or a vtable, counts as its target address only when its bytes equal the XBE bytes there and its own relocations point where the XBE pointers do. A weak external, such as the `??_E` vector deleting destructor in a vtable, counts as the symbol it stands for. Code with no address comment is code the compiler generated, such as a scalar deleting destructor, and counts as the address the original relocation points to only when its bytes and relocations equal the original's there. When one relocation's chain reaches the same item twice, both references must expect the same address. A relocation of an item that points elsewhere does not end the comparison of the item's other relocations, so every item that the chain can reach is compared. An exception-handling frame is checked through the same rule: the handler that the function pushes, the function info it loads, the unwind table and each unwind funclet are compared with the original at the addresses the chain gives. In code, an item runs to the next function symbol, so a label inside a funclet does not end it. `__except_list` counts as 0, the absolute value that `libcmt.lib` gives it, because the original has a plain 0 and no relocation there. An external constructor or destructor with a `declared` line counts as that line's address. An external `FUN_`, `DAT_` or `LAB_` name gives its address, and any other external name must name exactly one entry of `config/symbols.txt`, by its exact name or its scope path (`?B@A@@...` is `A::B`). Anything else is `nonmatching`, with the share of equal bytes and the first difference. The tests in `tests/test_match.py` include deliberately wrong functions for each rule.

A batch is 20 functions from `match candidates 20 --min-size 17`; smaller functions are left to `bodecomp.trivial`. After each merge the lead adds a row to the batch table in `docs/m4-results.md`.

1. The lead picks the functions with `match candidates`, creates a worktree with the recipe below and gives them to one `matcher`.
2. The matcher writes the sources and runs `bodecomp.match` until each function is `matched`, or parked after five honest attempts.
3. A `reviewer` reruns `bodecomp.match` in the worktree and reads the sources.
4. The lead merges, then runs the full gate: `bodecomp.match --check` with every claimed function `matched`, `pytest`, `ruff check`, and after recording any real names, `sync check` with 0 differences, `names check` with 0 problems, `ledger --check` and `findings check`.

### A matcher's worktree

`bodecomp.match` reads files that git ignores: the units in `build/target`, the strings in `build/strings.tsv`, the xbe in `orig`, and the compiler in `tools/wibo` and `tools/xdk`. A new git worktree has none of them (F-0068). Create the worktree next to the main checkout and link these five paths from the main checkout. Run the commands in the main checkout, with the issue number and the branch of the task:

    wt=../bustin-out-recomp-<issue>
    git worktree add "$wt" -b <branch>
    mkdir -p "$wt/build"
    ln -s "$PWD/build/target" "$wt/build/target"
    ln -s "$PWD/build/strings.tsv" "$wt/build/strings.tsv"
    ln -s "$PWD/orig" "$wt/orig"
    ln -s "$PWD/tools/wibo" "$wt/tools/wibo"
    ln -s "$PWD/tools/xdk" "$wt/tools/xdk"

Then `uv run python -m bodecomp.match --check` passes in the worktree. The first `uv run` there creates the worktree's own `.venv`. The worktree writes its objects to its own `build/match`. The units come from the main checkout, so do not delink in the main checkout while a matcher works. `git worktree remove "$wt"` deletes the links and keeps the files they point to. It also deletes the other git-ignored files of the worktree, such as `build/batch-state.txt`.

The matcher writes `$wt/build/batch-state.txt` again after each run of `bodecomp.match` or `bodecomp.match try`: one line for each function of the batch that has a state, with the address and the state (`matched`, `nonmatching` with the score, or `parked` with the blocker class). The lead reads the file when the matcher is cut off (an API error, a stall, a stopped session or its turn limit), and in any case before it removes the worktree. A function of the batch with no line, or with a `nonmatching` line, is still open. The lines are the matcher's own report, so `bodecomp.match` still decides whether a function is `matched`.

A matcher that is cut off leaves its sources in the worktree as uncommitted files. Claude Code does not resume a stopped subagent: in the rehearsal of 2026-12-01 it answered "stopped and won't be resumed". So the lead does not start the batch again in a new worktree. It runs `uv run python -m bodecomp.match` in the old worktree, which gives the state of each function also when the state file is missing. Then it starts one new `matcher` in the same worktree, with the functions that are not `matched` and a note that their sources are there.

Before the lead commits in the worktree or merges the batch branch, `git -C "$wt" branch --show-current` must print the batch branch. When it prints nothing, the HEAD is detached. When `git -C "$wt" merge-base --is-ancestor <batch branch> HEAD` then passes, `git -C "$wt" switch -C <batch branch>` puts the branch back and keeps the commits. When it fails, write a `USER:` line in a run, or ask the user, and do not merge the batch.

## An unattended run

An unattended run is one session that runs matcher batches for a set number of hours while nobody is at the desk ([ADR-0023](adr/0023-unattended-run.md)). It is not a stage of `docs/agents/workflow.md`. The lead reads this section at the start, and again after each compaction.

The user starts the run after `preflight` passes. Every run is in Code Mode, so `CLAUDE_CODE_EXPERIMENTAL_CODE_MODE=1` must be set ("Turn counts after a rehearsal"):

    tmux new -s night
    claude --permission-mode auto --settings config/overnight-settings.json

Then the user types `/goal ` by hand, pastes the condition of `docs/research/11-overnight-prompt.md` after it and presses Enter. A pasted block that starts with the word `/goal` is sent as plain text and sets no goal. The rehearsals of 2026-11-25 and 2026-12-01 ran that way: no goal was set, and none came back after a resume. The `/goal active` indicator shows that the goal is set, and `/goal` alone prints the condition. After a stop, `claude --continue` with the same two options restores the goal, but it starts no turn, so the user then types `continue`.

`config/overnight-settings.json` adds allow rules for the routine commands and deny rules for the Ghidra writes, the rebuild, the delink, a merge of the pull request, a forced link, a force push and the common written forms of a push to `main`. The rules for `sync apply`, `names set` and `names clear` also match an option before the subcommand. `tests/test_overnight_settings.py` checks sample commands against the rules. Its lists merge with those of `.claude/settings.json`. `.claude/settings.json` gets no deny rule, so the daytime rebuild still works. A deny rule matches the command as it is written, so a push to `main` that is written another way is not blocked by it. Forms such as `uv run --quiet python -m bodecomp.sync apply` match no allow rule and no deny rule, and the auto-mode classifier judges them. The run must not set `GHIDRA_DEBUGGER_URL` or `GHIDRA_DEBUGGER_TOOLS`, because the deny list leaves out the WinDbg proxy tools of the ghidra-mcp bridge.

### Commands

- `uv run python -m bodecomp.overnight preflight`: one line per check, then `preflight: pass`, or `preflight: fail` with exit 1. The checks: no tracked file has an uncommitted change, `main` equals `origin/main` after `git fetch origin main`, `orig/default.xbe` has the expected SHA-256, `build/target`, `build/strings.tsv`, `tools/wibo` and `tools/xdk` exist, `sync freshness` reports a level Ghidra project, the ghidra-mcp server answers, `gh auth status` passes, no open `ghidra-writer` issue is assigned, and the gate of `AGENTS.md` ("Every task") passes. The user runs it before the night, and the lead runs it again as its first step.
- `uv run python -m bodecomp.overnight start 8h`: writes the start time, the limit, the run branch and the counts to `build/overnight/run.json`, and makes and switches to the run branch from `main`. It refuses a checkout with an uncommitted change, and a `main` that differs from `origin/main`. When the branch of the date exists here or on `origin`, such as after a rehearsal on the same day, it adds `-2`, `-3` and so on, and prints the branch it made. When a run is live, it changes nothing and prints the status. So a resumed or compacted session that runs it again keeps the clock.
- `uv run python -m bodecomp.overnight status`: elapsed and remaining time, batches merged, functions matched and parked since the start, minutes since the last commit on the run branch or the last change to `build/overnight/journal.md`, whichever is later, the open worktrees, and whether the ghidra-mcp server answers. It appends the same numbers as one row to `build/overnight/log.tsv`. At 85 percent of the limit it prints `wrap up: start no new batch`, and at the limit `remaining: 0m`. When neither has come for longer than 30 minutes (`STALL_MINUTES`), it prints `stalled: stop the running matcher, then follow rule 11 for its open functions`. The matcher's `build/batch-state.txt` shows which functions are open ("A matcher's worktree").
- `uv run python -m bodecomp.overnight finish`: runs the gate of `AGENTS.md` ("Every task") and `bodecomp.ledger --check`, prints `gate: pass` or the failing command, marks the pull request ready when the gate passes, prints its URL, and marks the run as ended. The checkout must be on the run branch, with no changed and no untracked file, and `HEAD` must be the head of the pull request, so commit and push the run branch first. Otherwise it prints `gate: fail` with the difference, runs no gate and does not mark the pull request ready. After a repair, the lead commits, pushes and runs `finish` again. It keeps the first end time and records the new gate result. On an ended run, `status` shows the clock at the end and the gate result, and logs no row.

Only the user starts a new run after a run has ended, and the lead does none of these steps, so the journal is kept. The user copies what is needed from `build/overnight/journal.md`, removes the night worktrees with `git worktree remove`, deletes `build/overnight/`, then runs `preflight` and `start` again. `start` and `status` print these steps when `run.json` holds an ended run or cannot be read.

The lead writes `build/overnight/journal.md`: one line per batch (functions given, matched, parked with the class, tokens), each tool failure with what the lead did, and the `GUESS:` and `USER:` lines. At the end the lead copies the journal into the body of the pull request.

### The loop

1. `preflight`. When it fails, fix only what this section lets you fix (start the server with `tools/ghidra-mcp-headless.sh`), and run it once more. When it still fails, run `finish` and stop.
2. `start <limit>`, with the limit that the prompt gives, such as `8h`.
3. Run `status` and print its output in full. When it prints `wrap up` or `remaining: 0m`, go to step 4. Otherwise run one batch, as the rules below say, and repeat step 3.
4. Run `finish` and print its output in full. Put the journal in the body of the pull request.

### Rules of a batch

1. **Run branch.** `match/night-<YYYY-MM-DD>`, made from `main` by `start`, with a suffix `-2`, `-3` and so on when a branch of that name exists here or on `origin`. The name differs from `<type>/<issue>-<slug>`, because a night has no single issue (ADR-0023).
2. **Batch.** As "Matching" says, with two differences. The worktree branches from the run branch, by the recipe of "A matcher's worktree". Never use `isolation: worktree`, which starts from the default branch and has no links to the ignored inputs. The merge goes into the run branch, with a merge commit. One matcher works at a time.
3. **Gate after each merge.** `bodecomp.match --check` with every claimed function `matched` or parked, `pytest`, `ruff check`, `findings check` and `ledger --check`. Do not run `match` and `pytest` at the same time. The run records no names, so `sync check` and `names check` are not part of it.
4. **A failed gate.** The lead makes one repair attempt. When the gate still fails, reset the run branch to the commit before the merge of that batch (`git merge --abort`, or `git reset --hard` on the run branch only). Tag the batch branch `archive/<run branch without match/>-<n>`, such as `archive/night-2026-11-25-2-3` for batch 3 of the run branch `match/night-2026-11-25-2`, so two runs of one day cannot share a tag, write a journal line and take the next batch. Three batches in a row that are not merged, after a failed gate, with no verdict (rule 12) or after a blocked action ("No question stops the run"), end the run with `finish`. A merged batch starts the count again.
5. **Reviewer findings.** When the reviewer fails a function, the lead removes its claim or parks it, and the batch merges without it. The lead does not argue with the reviewer.
6. **Push.** `git push -u origin <run branch>` after each merged batch. After the first push, `gh pr create --draft` with the title `match: night run <date>`. `finish` marks it ready. The user merges it (ADR-0023, D1).
7. **Results row.** After each merge the lead adds the row to the batch table of `docs/m4-results.md`, as "Matching" says.
8. **Findings.** The lead writes the `docs/FINDINGS.md` entries from the matcher and reviewer reports into the run branch (ADR-0020).
9. **Batch size.** As "Matching" says when the run starts.
10. **The server.** When `status` shows that the server does not answer, start it with `tools/ghidra-mcp-headless.sh`, wait for `check_connection`, and write a journal line. After two failed starts, end the run with `finish`.
11. **The matcher's state file.** Read the matcher's `build/batch-state.txt` when the matcher is cut off, and before you remove its worktree, as "A matcher's worktree" says. When a matcher is cut off, keep its worktree and give the open functions to one new matcher there, as that section says. When that second matcher is also cut off, start no third one. Park each open function that has a source as `unclassified`, and merge the batch without the other open functions. Write a `USER:` line that lists the open functions with no source, and leave them out of the later batches of the run.
12. **No verdict.** A `reviewer` that stops at its `maxTurns` returns no report. Do not merge a batch without a verdict. Start one new `reviewer`. When it also gives no verdict, leave the batch unmerged and write a journal line. It counts toward the three batches of rule 4. Take the next batch unless that rule ends the run.
13. **Waiting.** While a matcher or a reviewer works, wait in steps of at most 10 minutes, and run `status` after each step. A step is one `REPL` call that sleeps and then runs `status`, such as ``await sleep(540000); (await $`uv run python -m bodecomp.overnight status`.nothrow()).output``, followed by `Poll`. `Poll` then returns when that call ends or when the subagent ends, whichever comes first. A `Poll` with no such call running is not a step: it has no time limit and waits for the next event. In the rehearsal of 2026-12-01 (run C), such a `Poll` waited 10.5 minutes, ended only because a user message arrived, and the first `status` came at 19 minutes. `status` prints the stall line only when the lead runs it, so a lead that only waits never sees it. When it prints `stalled`, stop the subagent. For a matcher, do what the line says. For a reviewer, rule 12 applies.

The run does not write to the Ghidra project: no `ghidra-writer` lock, no `names set`, no `sync apply`, no rebuild and no delink. When `preflight` fails on the Ghidra project, the user rebuilds it before the night.

### No question stops the run

- The lead never ends a turn with a question. For a choice that the documents do not decide, take the option that changes less, and write the choice and the reason as a journal line that starts with `GUESS:`.
- For a thing that only the user can do or decide (a rebuild, a label change, a name with conflicting evidence), write a journal line that starts with `USER:` and go on with work that does not need it. At `finish` the lead opens one issue labeled `needs-triage` for each `USER:` line. Start each `USER:` line with one short sentence that names what the user must do. That sentence, whole, is the title of the issue, and the body holds the whole line. Do not cut a title to a number of characters: in the rehearsal of 2026-12-01 (run C), cut titles ended mid-word (#137, #138). The run changes no state label.
- A tool failure: one retry, then the documented fix (`papercut find <words>`, `docs/FINDINGS.md`), then skip the batch. A timeout is not a reason to stop.
- A permission that auto mode blocks: do not try the same action in another form. Write a `USER:` line and take the next batch.
- A permission that auto mode blocks for a matcher or a reviewer (the user's decision, 2026-12-01): the subagent names each denial in its report, with the command and what it did next. Another form is the same action through another command, such as `os.symlink` after a blocked `ln -s`. Work that reaches the goal of the task without the blocked action is not another form. When the blocked action did not run and the subagent did not try it in another form, the lead writes a `USER:` line and can merge the batch. Otherwise the lead writes a `USER:` line and leaves the batch unmerged, and it counts toward the three batches of rule 4.

### Turn counts after a rehearsal

`maxTurns` of the `matcher` and the `reviewer` comes from the turns that a rehearsal uses (`docs/research/10-overnight-design.md`, R8 and R10). After each rehearsal, the user runs this command in bash or fish. Replace `SESSION_ID` with the ID of the rehearsal session, which `/status` shows in that session.

    jq -rn 'reduce inputs as $r ({}; (input_filename | sub("[.](meta[.]json|jsonl)$"; "")) as $agent
      | if input_filename | endswith(".meta.json") then .[$agent].meta = $r
        elif $r.type == "assistant" and ($r.message.model != "<synthetic>" or $r.isVirtual) then .[$agent].ids[$r.message.id] = true
          | if $r.message.model != "<synthetic>" then .[$agent].replies[$r.message.id] = true else . end
        else . end)
      | .[] | select(.meta.agentType == "matcher" or .meta.agentType == "reviewer")
      | [.meta.agentType, .meta.description, (.replies | length), (.ids | length)] | @tsv' ~/.claude/projects/*/SESSION_ID/subagents/agent-*.json*

It prints one line for each `matcher` and `reviewer` subagent: the agent type, the description, `replies` and `all IDs`.

`maxTurns` is twice the largest `replies` value (R8). In the rehearsal of 2026-11-25 (session `830dc151-423e-4caa-8de4-0a9dbc2da409`, four batches of 20), the largest values were 26 for a `matcher` and 19 for a `reviewer`, so the limits are 52 and 38.

Every unattended run, and every rehearsal, runs in Code Mode (the user's decision, 2026-11-25). Start it as an interactive session, as at the top of "An unattended run", with `CLAUDE_CODE_EXPERIMENTAL_CODE_MODE=1`. The repo does not set this variable, so it comes from the settings or the shell of the machine. The variable alone does not prove that a subagent used Code Mode: in the test below, some subagents did not get the Code Mode tool while the shell had the variable set. So after each rehearsal, check that `all IDs` is higher than `replies` for every `matcher` and `reviewer` that used tools. When the two are equal, read the subagent's transcript, and do not use its count until the transcript shows that it ran in Code Mode (a `REPL` call, or records marked `isVirtual`). A rehearsal in which a `matcher` or a `reviewer` ran without Code Mode does not count.

- `replies` counts the unique message IDs of the model's replies. It leaves out the records whose model is `<synthetic>`.
- `all IDs` counts the unique message IDs of the replies and of the `assistant` records marked `isVirtual`. It leaves out every other `<synthetic>` record. An API error can write such a record, which would make `all IDs` higher than `replies` without Code Mode. In Code Mode (`CLAUDE_CODE_EXPERIMENTAL_CODE_MODE`), Claude writes JavaScript that makes tool calls. In the transcripts of Claude Code 2.1.331 that were checked on 2026-11-25, each of those calls has its own record, marked `isVirtual`, with the model `<synthetic>` and its own message ID. So `all IDs` is much larger than `replies` there. In a transcript with no `isVirtual` records, the two numbers are equal.

Use `replies` for `maxTurns`. A test on 2026-11-25 with Claude Code 2.1.332 showed that the limit counts the model's replies, and not the tool calls that the JavaScript makes. A test subagent had `maxTurns: 3` and followed a chain of 12 files, in which each file names the next one. One run for each case:

| Case | `replies` | `all IDs` | Result |
|---|---|---|---|
| Code Mode, all reads in one script | 2 | 14 | Read all 12 files and finished |
| Code Mode, one read in each reply | 3 | 6 | Stopped at the limit after 3 reads |
| No Code Mode, one read in each reply | 3 | 3 | Stopped at the limit after 3 reads |

In the second case, the third reply made two direct tool calls (`REPL` and `Poll`) and was one reply. Both stopped subagents returned a note about the limit and no report, so a matcher that hits its limit leaves `build/batch-state.txt` as its record. Not tested: how the count works when a stopped subagent is resumed. The test did not run on 2.1.331, the version of the transcripts above.

What the docs and the transcripts say, checked on 2026-11-25:

- The Claude Code docs say that `maxTurns` is the ["Maximum number of agentic turns before the subagent stops"](https://code.claude.com/docs/en/sub-agents#frontmatter-reference). The Agent SDK reference calls these turns ["API round-trips"](https://code.claude.com/docs/en/agent-sdk/typescript#agentdefinition). The page on the agent loop says to [count each turn with tool calls, plus one for the final text-only response](https://code.claude.com/docs/en/agent-sdk/agent-loop#turns-and-messages).
- Observed in 61 Code Mode transcripts of both agents: each reply has its own request ID, and no two replies share one.
- The pages above and the [Code Mode page](https://code.claude.com/docs/en/code-mode) do not say whether a tool call from the JavaScript counts as a turn. They also do not say how the count of a resumed subagent works.

The docs say that the [transcript format is internal](https://code.claude.com/docs/en/sessions#where-transcripts-are-stored) and can change in any release, so check the output again after an update of Claude Code. Claude Code deletes old transcripts, after 30 days by default.

## Trivial functions

`uv run python -m bodecomp.trivial generate` writes C++ for small game functions by their byte shape and keeps only the ones that match. It takes every game function whose unit is 16 bytes or less after padding (`--max-size` changes this) and that no source outside `src/game/trivial/` claims. It recognises a fixed set of shapes, such as an empty function, `return 0`, a member getter, a global read, a forwarding jump, `delete this`, or the empty constructor or destructor of a class with a virtual destructor, and writes them in one scratch file per 64 KiB block of addresses, `build/trivial/<address >> 16>.cpp`. It compiles each scratch file and compares it with `bodecomp.match`. It then replaces `src/game/trivial/` with files that hold only the matched functions, and rewrites `config/functions.csv`. It needs `build/strings.tsv` from `tools/export-strings.sh`, because a function that returns a string's address is written with the string literal when the exported text matches the bytes in the xbe. Before compiling, it drops a function that calls a `FUN_` function defined in the same block, because VC71 would inline the call (F-0073). The sources use placeholder names: `FUN_<address>` for a function, `S_<address>` for the struct of a member function, and `DAT_<address>` for a global. When a scratch file does not compile, the command prints the block and the first compiler error, changes nothing under `src/game/trivial/`, and exits 1. Running it twice gives the same files. When a matcher claims a generated function in another file, `bodecomp.match` reports the address as claimed twice until the next `generate` run, which drops it from `src/game/trivial/`.

`uv run python -m bodecomp.trivial shapes [N]` lists the N most common byte patterns among the small game functions that no source claims, with relocation sites shown as `R`, their counts, and the shape that recognises each pattern or `-`. A pattern with a shape that is still listed did not match. The test `test_every_shape_compiles_to_its_pattern` compiles each shape with VC71 and checks its pattern.

A match from `generate` proves the bytes, not that the source is plausible, and one shape writes hundreds of functions. So before `generate` runs with a new shape, or with a changed source for an existing one, the lead sends the `reviewer` the shape's source for one example address and asks for a pass or fail against the plausibility rule (ADR-0013). A shape that hand-writes code VC71 generates itself, such as a vtable pointer store, fails. The verdict goes in the shape's row in the milestone results file.

## Matched names

A function whose C++ compiles to its original bytes takes the `matched` tier (ADR-0011). Matchers do not write `config/symbols.txt`. A function whose source uses placeholder names (`S_00018390::fn_00018390`) keeps its `auto` name, and only `config/functions.csv` records its match (ADR-0011). The lead records a match only after its function has passed the full gate on `main`, with `uv run python -m bodecomp.names set 0xADDRESS NAME src/PATH.cpp`, where NAME is the VC71 decorated name, or the plain name of a C function. The tool sets the tier from the `src/` evidence. It refuses a source file that does not exist, and an address that `config/functions.csv` does not list as `matched` from that same file. It replaces an `auto`, `gc` or `string` name, and appends ` was:OLDNAME` to the evidence when the old name was not `auto`. `names check` also checks matched entries, including that each source file exists and that `config/functions.csv` still lists the function as `matched` from it. Then run `sync apply` and `sync check` as for string names.

## Answering common questions

Read-only tools, as named in ghidra-mcp 7.0.0. Confirm a name with `check_tools` if a call fails.

- Who references an address: `get_xrefs_to`.
- What an address calls or reads: `get_xrefs_from`.
- A function's code: `disassemble_function` for the instructions, `force_decompile` for C.
- Code outside functions: `find_code_gaps`.
- Strings: `search_strings`, or `list_strings` with a filter. `search_byte_patterns` finds bytes Ghidra has not defined as strings; a hit is preliminary until its references are checked.

## End of a batch

1. `uv run pytest -q`.
2. `uv run python -m bodecomp.ledger`, then `uv run python -m bodecomp.findings check`.
3. Add or update FINDINGS entries from the agents' reports. The Verification section of the pull request gives the command output or the Ghidra reference that shows the state of the batch.

At the end of a plan, also set every unfinished `active` finding back to `open`. Record a decision as an ADR when it is settled (ADR-0014).

## GameCube watch (on request only)

1. Take the last-seen SHA from the newest entry of `docs/gc-donor-watch.md`.
2. `gh api 'repos/daftblazer/bustin-out-decomp/commits?per_page=100'` and stop at that SHA. If nothing is newer, say so and change nothing.
3. `gh api repos/daftblazer/bustin-out-decomp/compare/<last>...<newest>` lists the changed files. Read the non-`src/` changes that matter: `docs/`, `include/`, `config/G4ME69/symbols.txt` and `splits.txt`, `tools/`, `configure.py`, the README progress.
4. Append one dated entry to `docs/gc-donor-watch.md`: the new last-seen SHA, the commit count, the subsystems touched, the progress number, and what could transfer to the Xbox side. Anything about the Xbox binary is preliminary unless checked through ghidra-mcp. A transferable fact also gets a FINDINGS entry.
5. Commit only that file (and FINDINGS if changed).
