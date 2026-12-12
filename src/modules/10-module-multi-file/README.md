# Module 10 — Multi-File Projects

| | |
|---|---|
| **Difficulty** | ●●○ |
| **Estimated time** | ~5 hours |
| **Chapters** | 5 |
| **Exercises** | 18 |
| **Tags** | headers, preprocessor, make, linking |
| **Prerequisites** | Module 9 |
| **Status** | ✅ Written |

## Chapters

| # | Chapter | On finishing, you can… | Ex |
|---|---|---|---|
| 10.1 | [Splitting Code Into Files](1-chapter-splitting-code/) | Decide what belongs in its own file and why one big file stops scaling | 3 |
| 10.2 | [Header Files](2-chapter-header-files/) | Write headers with include guards and explain what belongs in .h vs .c | 4 |
| 10.3 | [The Preprocessor](3-chapter-the-preprocessor/) | Use #define, #ifdef, and macros; explain why macros are sharp tools | 4 |
| 10.4 | [Compiling and Linking Many Files](4-chapter-compiling-and-linking/) | Compile multiple translation units and read linker errors | 4 |
| 10.5 | [Writing a Makefile](5-chapter-writing-a-makefile/) | Write a Makefile with targets, prerequisites, and variables that rebuilds only what changed | 3 |

## Syllabus coverage

Discharges the Module 10 outcomes declared in [SYLLABUS.md](../../../SYLLABUS.md).

## Project and exam

- **[module-project/](module-project/)** — build something using this module and everything before it
- **[module-exam/](module-exam/)** — mixed questions across the whole module

## References

Linked, never copied. See `.claude/project-specs/PRD.md` §7.

- [Beej's Guide to C](https://beej.us/guide/bgc/html/split/multifile-projects.html) (beej.us), in 10.1, 10.4
- [source file inclusion](https://en.cppreference.com/w/c/preprocessor/include) (cppreference.com), in 10.2
- [replacing text macros](https://en.cppreference.com/w/c/preprocessor/replace) (cppreference.com), in 10.3
- [conditional inclusion](https://en.cppreference.com/w/c/preprocessor/conditional) (cppreference.com), in 10.3
- [storage duration and linkage](https://en.cppreference.com/w/c/language/storage_duration) (cppreference.com), in 10.4
- [GNU make manual](https://www.gnu.org/software/make/manual/html_node/Introduction.html) (gnu.org), in 10.5
