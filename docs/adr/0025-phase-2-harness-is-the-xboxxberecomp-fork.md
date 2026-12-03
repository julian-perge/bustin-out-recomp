# ADR-0025: The phase 2 harness is the XboxXBERecomp fork

- **Status:** Accepted (user decision, 2026-12-02)
- **Date:** 2026-12-02
- **Amends:** [ADR-0001](0001-byte-matching-with-a-gamecube-donor.md) (it names the recomp that the phase 2 harness uses)

## Context

ADR-0001 makes the recomp a phase 2 harness. `docs/METHODOLOGY.md` (phase 2, step 2) chose xboxrecomp for it, through KraftMacAndChee/Mercenaries-Recompiled, built with llvm-mingw and run under Wine (Sikarugir). That copy is an early version (v0.1.0) of sp00nznet/xboxrecomp.

Since then, three facts changed the choice:

- The port julian-perge/bustinout-recomp runs the retail `default.xbe` natively on macOS arm64, on the SDK fork julian-perge/XboxXBERecomp (branch `port/tgp482-main`). Its `tools/check_macos.sh household` reaches a loaded household (bustinout-recomp `README.md`, lines 12 and 13). It uses no Wine.
- sp00nznet/xboxrecomp at 37b61d5 (v0.18.0) sets the guest kernel version to 5849 (`src/kernel/kernel_bridge.c:221`), and Bustin' Out uses XDK 5558. The Mercenaries black screen is still open. The fork finds the XDK 5558 functions by signature and replaces them at the API level.
- The two toolkits lift code by guest address with different ABIs and memory models, so the output of one cannot link with the runtime of the other. The harness is one or the other.

The comparison of the two toolkits is in research notes outside the repo (2026-12-02).

A rebuilt XBE that holds a `nonmatching` function is not the retail file. The fork ties a build to one XBE in three ways:

1. CMake lifts `assets/default.xbe` with `xbe_recomp`, and the SHA-1 of that file becomes `kImageSha1` (`cmake/XbeRecomp.cmake`, `add_xbe_image`). At start, the executable accepts only an XBE with that SHA-1, or one listed in `kGame.releases` (`runtime/app/game_files.cpp`, `Runs`).
2. `config/game.toml` of bustinout-recomp holds addresses: function extents in `[functions]`, the XDK functions that the host replaces in `[symbols]`, and `[data]`.
3. `src/game` of bustinout-recomp replaces 7 guest functions with `X86_FUNC` (5 in `hooks.cpp`, 2 in `cheats.cpp`).

## Decision

1. **The harness.** The phase 2 harness is a build of bustinout-recomp on the XboxXBERecomp fork, run natively on macOS arm64. xboxrecomp and Wine are not used.
2. **One build per rebuilt XBE.** The rebuilt file goes into the harness build's `assets/` as `default.xbe`, and the build lifts it again. So the SHA-1 check of point 1 above holds for each rebuilt XBE. The retail SHA-1 stays in the release build only.
3. **A nonmatching function must fit.** A rebuilt XBE keeps every function at its original address (phase 2, step 1). A `nonmatching` function goes into a rebuilt XBE only when its code fits in the extent of the original function. Then the addresses in `config/game.toml` stay true. A function that does not fit stays out of the harness.
4. **Hooked functions.** A differential run of a function that `src/game` replaces with `X86_FUNC` tests the hook, not the decompiled code. Such a run builds the harness without that hook, or the function is not used for a differential run.

## Consequences

- The exit condition of M6 becomes "the harness reaches the main menu natively on macOS".
- The known work of phase 2 changes. The XDK 5558 kernel version, the macOS arena fix and the Mercenaries black screen leave the list. New work: a harness build of bustinout-recomp that reads a rebuilt XBE without changing the release build, and a check that a `nonmatching` function fits its extent.
- If a rebuilt XBE must move a function, the addresses after it in `config/game.toml` and `src/game` move too. `xbe_symbols` can write `[symbols]` again from the new XBE, but `[functions]`, `[data]` and the hooks need a fix by hand. This case is out of scope until a function needs it.
- xemu stays the fallback for behavior checks.
