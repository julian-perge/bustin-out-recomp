# ADR-0024: A scaffold constructor lets the check compare a thunk by its jump target

- **Status:** Accepted (user decision, 2026-12-01, issue #134)
- **Date:** 2026-12-01
- **Amends:** [ADR-0013](0013-no-hand-written-compiler-code.md) (one kind of code that no check compares is allowed)

## Context

A `SUB ECX,[ECX-4]; JMP` thunk jumps to an override of a virtual base's function (F-0120, F-0168). The night runs of 2026-12-01 (#122, #126) matched such overrides with placeholder classes, `struct S : A, virtual B`. The function bytes were equal, and no check compared the thunk that the placeholder builds with the original thunk (F-0181).

`bodecomp.match` reached a thunk only through a function with an address comment that stores the vtable of the class, such as a matched constructor or destructor. A placeholder class has neither. With the constructor only declared, the object holds no vtable and no thunk. With the constructor defined and no address comment, the object holds the thunk, and no check reached it. So a `generated` line for the thunk gave `error` in both forms (trial on `src/game/auto/001B6620.cpp`, 2026-12-01).

The research on other projects gives the method (`docs/research/README.md`, "What the sources agree on"): a rule that an agent is only told to follow fails without notice, and a false match is closed by a second check in the tool.

## Decision

1. **The scaffold line.** A source can define a constructor or a destructor with an empty body and no address comment, under a line `// scaffold: Class::Class`. Its only purpose is that VC71 emits the vtable and the thunks of the class. No check compares it, and it gets no row. `bodecomp.match` rejects a scaffold line that names another kind of function. The reviewer fails a scaffold function that has a statement in its body.
2. **The check by jump target.** In a source with a scaffold line, a `generated` claim that no check reached is compared at its own address with each thunk of a function that has an address comment in that source. The claim is `matched` when one thunk has the bytes of the original and its jump goes to that function. The rule that a thunk is `matched` only when its jump target is `matched` stays.
3. **The row says which check passed.** Such a row has the detail `by its jump target` in `config/functions.csv`. A thunk that a checked vtable reached keeps an empty detail.
4. **A source without a scaffold line does not get this check.** So a defined constructor with no address comment and no scaffold line still gives the thunk claim `error`.

## Consequences

- The check by jump target proves that the class is of the kind that gets a vtordisp thunk for this function, and it proves each offset that the thunk holds. It compares no vtable, so it does not prove the slot that holds the thunk, the other slots, or the members that the function does not use. Those are proven only when the constructor, the destructor and the vtable match (issue #1).
- A function can have thunks in several classes. A placeholder class builds one thunk, so the source claims that one. The thunks of the other classes stay unclaimed until those classes are declared.
- On 2026-12-01, 56 matched functions are the jump target of a thunk. 11 had a matched thunk row before this decision, and 11 more have one with it. 34 have none: 25 are sources of `bodecomp.trivial`, which are free functions with no class, and 9 sources in `src/game/auto` declare no class with a virtual base (F-0190).
- Whether `bodecomp.match --check` fails on a matched function that a thunk jumps to and that has no matched thunk row is not decided here. Issue #134 holds that decision.
