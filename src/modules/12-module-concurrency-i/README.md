# Module 12 — Concurrency I

| | |
|---|---|
| **Difficulty** | ●●● |
| **Estimated time** | ~5 hours |
| **Chapters** | 4 |
| **Exercises** | 16 |
| **Tags** | threads, pthreads, races |
| **Prerequisites** | Module 11 |
| **Status** | ✅ Written |

## Chapters

| # | Chapter | On finishing, you can… | Ex |
|---|---|---|---|
| 12.1 | [Why Concurrency](1-chapter-why-concurrency/) | Distinguish processes from threads and say when concurrency actually helps | 3 |
| 12.2 | [Creating Threads with pthreads](2-chapter-creating-threads/) | Create and join threads with pthread_create/pthread_join and pass data in safely | 4 |
| 12.3 | [Race Conditions](3-chapter-race-conditions/) | Write a program that produces a wrong answer, explain why, and detect it with ThreadSanitizer | 4 |
| 12.4 | [Mutexes and Condition Variables](4-chapter-mutexes/) | Protect shared state with a mutex and coordinate threads with a condition variable | 5 |

## Syllabus coverage

Discharges the Module 12 outcomes declared in [SYLLABUS.md](../../../SYLLABUS.md).

## Project and exam

- **[module-project/](module-project/)** — build something using this module and everything before it
- **[module-exam/](module-exam/)** — mixed questions across the whole module

## References

Linked, never copied. See `.claude/project-specs/PRD.md` §7.

- [Beej's Guide to C](https://beej.us/guide/bgc/html/split/multithreading.html) (beej.us), in 12.1
- [pthread_create](https://man7.org/linux/man-pages/man3/pthread_create.3.html) (man7.org), in 12.2
- [pthread_join](https://man7.org/linux/man-pages/man3/pthread_join.3.html) (man7.org), in 12.2
- [ThreadSanitizer](https://clang.llvm.org/docs/ThreadSanitizer.html) (clang.llvm.org), in 12.3
- [pthread_mutex_lock](https://man7.org/linux/man-pages/man3/pthread_mutex_lock.3p.html) (man7.org), in 12.4
- [pthread_cond_wait](https://man7.org/linux/man-pages/man3/pthread_cond_wait.3p.html) (man7.org), in 12.4
