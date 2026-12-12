# Chapter 9.3 — Binary Files — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**How many bytes does the number 7 take as a binary `int`, if an `int` is 4 bytes?**
4. Every `int` takes the same room, large or small.

**`fread(list, sizeof(list[0]), 100, f)` returns 37. What does that mean?**
There were 37 items, and only those are filled in. The rest of the array was not touched.

**Why should you not `fwrite` a struct with a `char *name` in it?**
It saves an address, and not the name. The next time the program runs, that address means
nothing.

**You want people on other kinds of computers to open your file. What is the best choice?**
Use text, or decide on every byte yourself. Then nothing depends on one computer's rules.
