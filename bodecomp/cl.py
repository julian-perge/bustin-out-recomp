from __future__ import annotations

import re
import subprocess
import sys
from collections.abc import Sequence
from dataclasses import dataclass
from pathlib import Path

WIBO = Path("tools/wibo/wibo")
CL = Path("tools/xdk/xbox/bin/vc71/CL.Exe")
BASE_FLAGS = ("/nologo", "/c", "/TP")
# CL.Exe is a Windows program, so only the other hosts need wibo to run it.
WINDOWS = sys.platform == "win32"
COMPILER = (CL,) if WINDOWS else (WIBO, CL)


class ToolchainMissing(RuntimeError):
    pass


@dataclass(frozen=True)
class CompileResult:
    ok: bool
    output: Path
    log: str


def check_toolchain(root: Path) -> None:
    for path in COMPILER:
        if not (root / path).exists():
            raise ToolchainMissing(
                f"{path.as_posix()} is missing. "
                "Run: uv run python -m bodecomp.setup_xdk"
            )


def build_command(source: Path, output: Path, flags: Sequence[str]) -> list[str]:
    return [
        *(path.as_posix() for path in COMPILER),
        *BASE_FLAGS,
        *flags,
        f"/Fo{output.as_posix()}",
        source.as_posix(),
    ]


def run_compiler(
    root: Path, command: list[str], timeout: float | None = None
) -> subprocess.CompletedProcess[str]:
    # Windows resolves a relative program path against the parent's folder, not cwd.
    program = str(root.resolve() / CL) if WINDOWS else None
    return subprocess.run(
        command,
        executable=program,
        cwd=root,
        capture_output=True,
        text=True,
        timeout=timeout,
    )


def compile_cpp(
    root: Path,
    source: Path,
    output: Path,
    flags: Sequence[str],
    timeout: float = 120,
) -> CompileResult:
    check_toolchain(root)
    (root / output).parent.mkdir(parents=True, exist_ok=True)
    (root / output).unlink(missing_ok=True)
    try:
        proc = run_compiler(root, build_command(source, output, flags), timeout)
    except subprocess.TimeoutExpired:
        return CompileResult(False, output, f"compile timed out after {timeout} s")
    except OSError as error:
        return CompileResult(False, output, f"compiler could not start: {error}")
    log = proc.stdout + proc.stderr
    return CompileResult(proc.returncode == 0 and (root / output).exists(), output, log)


def compiler_version(root: Path) -> str:
    check_toolchain(root)
    proc = run_compiler(root, [path.as_posix() for path in COMPILER])
    match = re.search(r"Version (\d+\.\d+\.\d+)", proc.stdout + proc.stderr)
    if not match:
        raise RuntimeError(
            f"CL.Exe printed no version banner:\n{proc.stdout}{proc.stderr}"
        )
    return match.group(1)
