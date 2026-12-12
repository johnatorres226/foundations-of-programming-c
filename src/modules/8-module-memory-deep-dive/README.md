# Module 8 — Memory Deep Dive

| | |
|---|---|
| **Difficulty** | ●●● |
| **Estimated time** | ~5 hours |
| **Chapters** | 4 |
| **Exercises** | 15 |
| **Tags** | memory-layout, alignment, undefined-behavior |
| **Prerequisites** | Module 7 |
| **Status** | ✅ Written |

## Chapters

| # | Chapter | On finishing, you can… | Ex |
|---|---|---|---|
| 8.1 | [How Memory Is Laid Out](1-chapter-memory-layout/) | Describe text, static, stack, and heap regions and say where any given variable lives | 3 |
| 8.2 | [Alignment and Padding](2-chapter-alignment-and-padding/) | Predict sizeof a struct, explain padding, and reorder fields to shrink it | 4 |
| 8.3 | [Lifetime and Dangling Pointers](3-chapter-lifetime-and-dangling/) | Identify when a pointer outlives what it points at, and why returning a local's address is a bug | 4 |
| 8.4 | [Undefined Behavior Around Memory](4-chapter-memory-undefined-behavior/) | Name common memory UB, explain why the compiler may do anything, and detect it with sanitizers | 4 |

## Syllabus coverage

Discharges the Module 8 outcomes declared in [SYLLABUS.md](../../../SYLLABUS.md).

## Project and exam

- **[module-project/](module-project/)** — build something using this module and everything before it
- **[module-exam/](module-exam/)** — mixed questions across the whole module

## References

Linked, never copied. See `.claude/project-specs/PRD.md` §7.

- [storage duration](https://en.cppreference.com/w/c/language/storage_duration) (cppreference.com), in 8.1
- [object and alignment](https://en.cppreference.com/w/c/language/object) (cppreference.com), in 8.2
- [lifetime](https://en.cppreference.com/w/c/language/lifetime) (cppreference.com), in 8.3
- [undefined behavior](https://en.cppreference.com/w/c/language/behavior) (cppreference.com), in 8.4
