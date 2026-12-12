# Chapter 10.1 — Splitting Code Into Files — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**What should decide which file a function goes in?**
What it is about. Keep the code for one subject in one file.

**`main.c` calls `area`, which is in `shapes.c`. What does the compiler need while it reads
`main.c`?**
A prototype for `area`. It needs the name, the parameters, and the return type.

**Which command builds a program made of `main.c` and `shapes.c`?**
`cc main.c shapes.c -o app`. Name every `.c` file.

**Your program is 50 lines long. Should you split it?**
Probably not, because one file is easy to read at that size. Split when you can see separate
subjects.
