# Module 13 — Concurrency II

| | |
|---|---|
| **Difficulty** | ●●● |
| **Estimated time** | ~4 hours |
| **Chapters** | 4 |
| **Exercises** | 14 |
| **Tags** | memory-model, atomics, deadlock |
| **Prerequisites** | Module 12 |
| **Status** | ✅ Written |

## Chapters

| # | Chapter | On finishing, you can… | Ex |
|---|---|---|---|
| 13.1 | [The Memory Model](1-chapter-the-memory-model/) | Explain visibility and reordering, and why it worked on my machine is not evidence | 3 |
| 13.2 | [Atomics](2-chapter-atomics/) | Use atomic operations for simple shared counters and explain what they guarantee | 4 |
| 13.3 | [Deadlock and Lock Ordering](3-chapter-deadlock/) | Produce a deadlock on purpose, then prevent it with a lock ordering rule | 4 |
| 13.4 | [C11 threads.h](4-chapter-c11-threads/) | Translate a pthreads program to the C11 API and explain why it is rarely available | 3 |

## Syllabus coverage

Discharges the Module 13 outcomes declared in [SYLLABUS.md](../../../SYLLABUS.md).

## Project and exam

- **[module-project/](module-project/)** — build something using this module and everything before it
- **[module-exam/](module-exam/)** — mixed questions across the whole module

## References

Linked, never copied. See `.claude/project-specs/PRD.md` §7.

- [memory model](https://en.cppreference.com/w/c/language/memory_model) (cppreference.com), in 13.1
- [atomic operations](https://en.cppreference.com/w/c/atomic) (cppreference.com), in 13.2
- [pthread_mutex_lock](https://man7.org/linux/man-pages/man3/pthread_mutex_lock.3p.html) (man7.org), in 13.3
- [thread support](https://en.cppreference.com/w/c/thread) (cppreference.com), in 13.4
- [Beej's Guide to C](https://beej.us/guide/bgc/html/split/multithreading.html) (beej.us), in 13.4
