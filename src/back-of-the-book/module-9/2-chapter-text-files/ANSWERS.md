# Chapter 9.2 — Reading and Writing Text Files — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**`notes.txt` has a week of work in it. You call `fopen("notes.txt", "w")`. What happens?**
Everything in it is gone. Use `"a"` to add to a file, or `"r"` to read it.

**What does `fopen` return if the file is not there and the mode is `"r"`?**
`NULL`. Check before you use it.

**What is wrong with `while (!feof(f)) { fgets(line, 100, f); printf("%s", line); }`?**
It handles the last line twice. `feof` is true only after a read has failed, and by then you
are already in the loop.

**Why does `fclose` matter after writing?**
The last part may still be in memory. `fclose` sends out what is left.
