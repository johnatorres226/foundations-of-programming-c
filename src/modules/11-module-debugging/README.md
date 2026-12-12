# Module 11 — Debugging & Tooling

| | |
|---|---|
| **Difficulty** | ●●● |
| **Estimated time** | ~4 hours |
| **Chapters** | 4 |
| **Exercises** | 15 |
| **Tags** | debugging, sanitizers, valgrind, testing |
| **Prerequisites** | Module 10 |
| **Status** | ✅ Written |

## Chapters

| # | Chapter | On finishing, you can… | Ex |
|---|---|---|---|
| 11.1 | [Using a Debugger Properly](1-chapter-using-a-debugger/) | Set breakpoints and watchpoints, step, inspect memory, and read a backtrace | 4 |
| 11.2 | [Sanitizers in Depth](2-chapter-sanitizers/) | Use AddressSanitizer and UndefinedBehaviorSanitizer and interpret their reports | 4 |
| 11.3 | [Valgrind and Memory Profiling](3-chapter-valgrind/) | Run a program under valgrind and act on what it reports | 3 |
| 11.4 | [Writing Tests for C](4-chapter-writing-tests/) | Write assert-based tests and build a small test harness with no framework | 4 |

## Syllabus coverage

Discharges the Module 11 outcomes declared in [SYLLABUS.md](../../../SYLLABUS.md).

## Project and exam

- **[module-project/](module-project/)** — build something using this module and everything before it
- **[module-exam/](module-exam/)** — mixed questions across the whole module

## References

Linked, never copied. See `.claude/project-specs/PRD.md` §7.

- [LLDB tutorial](https://lldb.llvm.org/use/tutorial.html) (lldb.llvm.org), in 11.1
- [map from GDB commands to LLDB ones](https://lldb.llvm.org/use/map.html) (lldb.llvm.org), in 11.1
- [AddressSanitizer](https://clang.llvm.org/docs/AddressSanitizer.html) (clang.llvm.org), in 11.2
- [UndefinedBehaviorSanitizer](https://clang.llvm.org/docs/UndefinedBehaviorSanitizer.html) (clang.llvm.org), in 11.2
- [Valgrind quick start](https://valgrind.org/docs/manual/quick-start.html) (valgrind.org), in 11.3
- [supported platforms](https://valgrind.org/info/platforms.html) (valgrind.org), in 11.3
- [assert](https://en.cppreference.com/w/c/error/assert) (cppreference.com), in 11.4
