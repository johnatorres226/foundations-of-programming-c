# Module 7 — Dynamic Memory

| | |
|---|---|
| **Difficulty** | ●●● |
| **Estimated time** | ~5 hours |
| **Chapters** | 4 |
| **Exercises** | 16 |
| **Tags** | heap, malloc, ownership |
| **Prerequisites** | Module 6 |
| **Status** | ✅ Written |

## Chapters

| # | Chapter | On finishing, you can… | Ex |
|---|---|---|---|
| 7.1 | [Why Dynamic Memory](1-chapter-why-dynamic-memory/) | Explain what the stack cannot do and when a program must allocate at runtime | 3 |
| 7.2 | [malloc, calloc, realloc, free](2-chapter-malloc-and-free/) | Allocate, resize, and release memory, and check every allocation for failure | 5 |
| 7.3 | [Ownership](3-chapter-ownership/) | State who is responsible for freeing a pointer, and design functions with a clear ownership contract | 4 |
| 7.4 | [Leaks and Use-After-Free](4-chapter-leaks-and-use-after-free/) | Reproduce a leak and a use-after-free, then find both with AddressSanitizer (or `leaks` on a Mac) | 4 |

## Syllabus coverage

Discharges the Module 7 outcomes declared in [SYLLABUS.md](../../../SYLLABUS.md).

## Project and exam

- **[module-project/](module-project/)** — build something using this module and everything before it
- **[module-exam/](module-exam/)** — mixed questions across the whole module

## References

Linked, never copied. See `.claude/project-specs/PRD.md` §7.

- [Dynamic allocation lesson](https://www.learn-c.org/en/Dynamic_allocation) (learn-c.org), in 7.1
- [CS50x, Week 4](https://cs50.harvard.edu/x/weeks/4/) (cs50.harvard.edu), in 7.1
- [malloc](https://en.cppreference.com/w/c/memory/malloc) (cppreference.com), in 7.2
- [realloc](https://en.cppreference.com/w/c/memory/realloc) (cppreference.com), in 7.2
- [free](https://en.cppreference.com/w/c/memory/free) (cppreference.com), in 7.2
- [Beej's Guide to C](https://beej.us/guide/bgc/html/split/manual-memory-allocation.html) (beej.us), in 7.3
- [AddressSanitizer](https://clang.llvm.org/docs/AddressSanitizer.html) (clang.llvm.org), in 7.4
