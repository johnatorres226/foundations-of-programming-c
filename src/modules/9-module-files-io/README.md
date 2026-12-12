# Module 9 — Files & I/O

| | |
|---|---|
| **Difficulty** | ●●○ |
| **Estimated time** | ~4 hours |
| **Chapters** | 4 |
| **Exercises** | 16 |
| **Tags** | files, streams, error-handling |
| **Prerequisites** | Module 8 |
| **Status** | ✅ Written |

## Chapters

| # | Chapter | On finishing, you can… | Ex |
|---|---|---|---|
| 9.1 | [Streams](1-chapter-streams/) | Explain stdin, stdout, stderr, and why error output belongs on stderr | 3 |
| 9.2 | [Reading and Writing Text Files](2-chapter-text-files/) | Open, read, write, and close files with fopen/fgets/fprintf/fclose | 5 |
| 9.3 | [Binary Files](3-chapter-binary-files/) | Use fread/fwrite and explain how binary differs from text | 4 |
| 9.4 | [Handling I/O Errors](4-chapter-io-errors/) | Check every return value, use errno, and fail safely | 4 |

## Syllabus coverage

Discharges the Module 9 outcomes declared in [SYLLABUS.md](../../../SYLLABUS.md).

## Project and exam

- **[module-project/](module-project/)** — build something using this module and everything before it
- **[module-exam/](module-exam/)** — mixed questions across the whole module

## References

Linked, never copied. See `.claude/project-specs/PRD.md` §7.

- [file input and output](https://en.cppreference.com/w/c/io) (cppreference.com), in 9.1
- [Beej's Guide to C](https://beej.us/guide/bgc/html/split/file-inputoutput.html) (beej.us), in 9.1, 9.3
- [fopen](https://en.cppreference.com/w/c/io/fopen) (cppreference.com), in 9.2
- [fgets](https://en.cppreference.com/w/c/io/fgets) (cppreference.com), in 9.2
- [feof](https://en.cppreference.com/w/c/io/feof) (cppreference.com), in 9.2
- [fread](https://en.cppreference.com/w/c/io/fread) (cppreference.com), in 9.3
- [fwrite](https://en.cppreference.com/w/c/io/fwrite) (cppreference.com), in 9.3
- [errno](https://en.cppreference.com/w/c/error/errno) (cppreference.com), in 9.4
- [perror](https://en.cppreference.com/w/c/io/perror) (cppreference.com), in 9.4
- [rename](https://en.cppreference.com/w/c/io/rename) (cppreference.com), in 9.4
