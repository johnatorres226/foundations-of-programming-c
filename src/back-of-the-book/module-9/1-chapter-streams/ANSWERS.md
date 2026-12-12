# Chapter 9.1 — Streams — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**Which stream does `printf` write to?**
`stdout`. `printf(...)` is short for `fprintf(stdout, ...)`.

**You run `./report > june.txt`. Nothing appears on the screen, but the file contains an
error message. What is wrong?**
The program wrote its error to `stdout`. `>` moved `stdout` into the file, and the message
went with it.

**What does `./count < notes.txt` do?**
It makes `stdin` come from the file. The program reads as if someone had typed it.

**Which message belongs on `stdout`?**
`total: 85` from a program that adds numbers. It is the answer the user asked for.
