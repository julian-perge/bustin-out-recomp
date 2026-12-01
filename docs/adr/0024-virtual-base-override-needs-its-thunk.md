# ADR-0024: An override that only vtordisp thunks reach is matched only with one of its thunks

- **Status:** Accepted (user decision, 2026-12-01, issue #123)
- **Date:** 2026-12-01
- **Amends:** [ADR-0013](0013-no-hand-written-compiler-code.md) (one more case that is parked as `source shape`)

## Context

Some game functions are reached only by thunks of the form `SUB ECX,[ECX-4]; JMP`. They are overrides of a virtual base's function (F-0087, F-0120). The night runs of 2026-12-01 (#122, #126) matched such functions with a placeholder class: `struct S : A, virtual B`, with padding, unused slots and extra bases that give the right offsets (F-0168, F-0170, F-0174, F-0181). The function bytes are equal, but no check compared the thunk that the class builds with the original thunk. The findings call these layouts guesses. On 2026-12-01, 28 matched sources in `src/game/auto` have a virtual base, and 5 of them claim a thunk.

`bodecomp.match` can check a thunk through a `generated` line. It reaches the thunk only through a function with an address comment that stores the class's vtable, such as a matched constructor or destructor (`docs/WORKFLOW.md`, "Matching"). A trial on `src/game/auto/001B6620.cpp` with `// generated: 0x001B6610` gave the thunk row `error`, with the constructor only declared and also with the constructor defined and no address comment (`bodecomp.match try`, 2026-12-01).

## Decision

1. A function that only `SUB ECX,[ECX-4]; JMP` thunks reach counts as matched only when its source also claims one of those thunks with a `generated` line, and that row is `matched`.
2. Without that row, the function is parked as `source shape`, and its source is kept.
3. The `matcher` applies the rule in its batch. The `reviewer` reads the references of each matched function whose class has a virtual base, and fails a match without the thunk row.

## Consequences

- Such a function can be matched only together with a constructor or a destructor of its class, because only that leads the check to the thunk. Until then it is parked. This is a larger effect than "some functions are parked": a night run parks every function of this kind.
- The tool does not enforce the rule. `bodecomp.match --check` still passes for a matched override with no thunk row.
- The functions of this kind that are matched on `main` today do not follow the rule. A separate task checks them and parks those without a thunk row.
- A change to `bodecomp.match` could let a `generated` line reach a vtordisp thunk by the name that VC71 gives it. Then a class with a defined constructor and no address comment would be enough. That constructor would be code that no check compares, so the change needs its own decision.
