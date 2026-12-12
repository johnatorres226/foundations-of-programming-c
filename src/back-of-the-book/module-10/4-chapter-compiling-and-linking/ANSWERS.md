# Chapter 10.4 — Compiling and Linking Many Files — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**What does `cc -c shapes.c` make?**
`shapes.o`, which cannot run yet. It is one piece, and the linker has not joined it with the
others.

**"Undefined symbol: area". What is the most likely cause?**
You left the file with `area` out of the command. Look there first.

**You put a function with its body in a header, and two `.c` files include it. What
happens?**
The linker reports a duplicate symbol. Each object file has its own copy.

**What does `extern int score;` in a header say?**
There is a variable named `score`, defined in some `.c` file. It is a promise, like a
prototype.
