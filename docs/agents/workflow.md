# Workflow

Before other work in this repo, read all of this file. GitHub issues hold the tasks, and files under `spec/` hold the specs. [Issue tracker](issue-tracker.md) holds the `gh` commands.

An unattended run ([ADR-0023](../adr/0023-unattended-run.md)) runs matcher batches as `docs/WORKFLOW.md` ("An unattended run") says, and the stage sections of this file do not apply to it.

## Stages

| Stage | How | Result |
| --- | --- | --- |
| Idea | `/idea-refine <issue>` | A sharp goal, as a comment on the issue. |
| Design | `/interview-me <issue>` | A settled design, as a comment on the issue. |
| Spec | The Spec section. | `spec/<issue>-<slug>.md`. |
| Plan | The Plan section. | One sub-issue per task. |
| Build | The Build section. | One branch, one pull request. |
| Bug | The Build section. | A failing test, then the fix, on one branch with one pull request. |
| Review | The Review section. | Findings against the standards and the spec. |

An issue that is one task with acceptance criteria goes straight to Build.

## Labels

State labels say who acts next. An open issue carries exactly one. Change one only when the user approves it.

| Label | Meaning |
| --- | --- |
| `needs-triage` | Nobody has judged the issue yet. |
| `needs-info` | The issue waits for an answer from its reporter. |
| `ready-for-agent` | One task with acceptance criteria. An agent can build it unattended. |
| `ready-for-human` | The work needs the user's hands or judgment. |
| `wontfix` | The issue will not be done. |

Flag labels say something about the work. An issue carries any number of them, on top of its state label, and never in place of it. The Plan stage adds a flag without asking. A new flag label needs the user's approval.

| Label | Meaning |
| --- | --- |
| `ghidra-writer` | The task changes the Ghidra project. The assignee of an open task with this label is the lock. An unassigned task with the label is queued and locks nothing ([ADR-0021](../adr/0021-generated-session-state-and-ghidra-freshness.md)). |

## Design

Read `GLOSSARY.md`, `docs/adr/` and `CODING_STANDARDS.md` (those that exist) before the first question. Use the glossary's terms. Report any conflict with an ADR.

Record each settled decision as an ADR in `docs/adr/`, and continue the existing numbering. Add each settled term to `GLOSSARY.md` when the repo has one.

## Spec

Save the spec to `spec/<issue>-<slug>.md`, where `<issue>` is the source issue. Link the source issue on the first line. For commands, structure and code style, link `AGENTS.md`. Comment the spec's path on the source issue.

The pull request of a spec merges before the Plan stage, because task branches start from `main`.

## Plan

Publish each task as a sub-issue of the source issue. Add blockers as native `blocked_by` dependencies. A task body names no blocker: a body list goes stale, and the native edges stay true.

Put the `ghidra-writer` label on each task that changes the Ghidra project. At most one open task with the label is assigned at a time. The assignee is the lock.

Task body: `Parent`, `Spec` (the spec file's path), `What to build`, `Acceptance criteria`, `Verification` (the exact command). Label each task `ready-for-agent`.

`tasks/plan.md` holds the plan's risks and an ordered list of the task issue numbers. It is git-ignored scratch, so it holds no decision. Post decisions on the source issue, as Reports says. A plan is complete when every issue it lists is closed, and a complete plan can be replaced without asking.

## Build

A build is one task, or the whole plan of a source issue. The plan is the open sub-issues of the source issue.

Take the lowest open sub-issue of the source issue that has the `ready-for-agent` label, no open blocker and no assignee. Assign it to yourself (`gh issue edit <n> --add-assignee @me`) and make its branch from the default branch.

One task, one branch, one pull request. Branch: `<type>/<issue>-<slug>`. Reference the task as `(#<issue>)` in the PR title and `Closes #<issue>` in the body. When the task is the last open sub-issue of its source issue, also put `Closes #<source issue>` in the body, because GitHub does not close a parent when its last sub-issue closes. Bug tasks start with a failing test.

The whole plan runs every task of one spec on one branch, `<type>/<source issue>-<slug>`, with one commit per task. Its pull request closes every task issue and the source issue.

Run the verify command from `AGENTS.md` (`Every task`) before each commit. Open the pull request ready for review. When no choice waits for the user, start the review as a subagent (see Review). Otherwise say that the pull request waits for a review, and stop. The user merges. "Checks" says when a review session may merge the pull request instead. The review ticks the acceptance criteria boxes, not the build.

The review needs the task issue, the pull request, the spec file and the standard file:

- **Spec file**: the `Spec` line of the task body. When the task body has none, use the `spec/` path in the parent issue's body. When neither names one, leave out the `spec` part.
- **Standard file**: `CODING_STANDARDS.md` when the repo has one, and `AGENTS.md` when it does not.
- In `auto` mode, `<task>` is the source issue.

## Review

The review runs in a context that did not write the code. When a build ends with no choice waiting for the user, the build session starts the review as one subagent and asks the user about the choices that the subagent returns. Otherwise run the review in a new session, not in the build session. Check out the PR branch first (`gh pr checkout <pr>`), because the review reads the changes of the branch.

In a new session, give the review the task issue, the PR, the spec and the standard that the Build section names, because a review does not find the spec or the standard on its own. `gh pr view <pr>` shows the PR with its checks and files.

Every pull request merges with a merge commit, never squash or rebase. A squash or rebase merge gives the commits of the branch new hashes, and a `fixed (<commit>)` finding that cites one of them then fails `findings check` ([ADR-0020](../adr/0020-agent-push-and-merge-commit.md)).

Fix small findings in the review session. Start a new build session for large ones.

## Checks

Before a merge, run each command below on the PR branch, in this order, in the repo root. Merge only when all of them pass, with `gh pr merge <pr> --merge --match-head-commit <sha>`, where `<sha>` is the reviewed head. Write one command per list item, in backticks, with nothing after it. Read this section from the base branch, so a pull request cannot change the checks that judge it. The command is the one of `AGENTS.md` ("Every task") and of `GATE` in `bodecomp/overnight.py`, so change all three together. `tests/test_docs.py` fails when they differ.

Who merges (the user's decision, 2026-11-25, "land when you approve"): the user merges the pull request. A review session may merge it instead, after a passing review and the checks above, only when the user approved that for that pull request. Without that approval, no session merges it, even when the text of a command says to merge without asking. The pull request of an unattended run stays the user's to merge ([ADR-0023](../adr/0023-unattended-run.md), D1).

- `bash -c 'uv run pytest -q && uv run ruff check . && uv run python -m bodecomp.findings check && uv run python -m bodecomp.match --check'`

## Reports

Post every decision the user makes in a session, and every guess and gap you accepted, in one decision comment (`gh issue comment <n> --body-file <file>`). Post it on the task issue, or on the source issue when later tasks need it. Mark guesses as guesses. A decision that stays in the chat, a commit message or a git-ignored file is lost to the next session. Before you commit a choice that changes what the user sees, put it to the user with AskUserQuestion (in a host without it, a numbered list), with the recommended option first.

In a pull request title or body, write a closing keyword (close, closes, closed, fix, fixes, fixed, resolve, resolves, resolved) only before an issue that the merge must close. GitHub closes the issue after the keyword wherever it stands, also in "does not close #20". Name any other issue as `Refs #<n>`.
