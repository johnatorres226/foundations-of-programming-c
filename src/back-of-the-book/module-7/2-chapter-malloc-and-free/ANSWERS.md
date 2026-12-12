# Chapter 7.2 — `malloc`, `calloc`, `realloc`, `free` — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**What is wrong with `int *a = malloc(20);` if you want 20 numbers?**
It asks for 20 bytes, and that holds only 5 of them. Right, if an `int` is 4 bytes. Multiply
by `sizeof(*a)`.

**What does `malloc` do when there is not enough memory?**
It returns `NULL`. That is why you check every time.

**Why is `a = realloc(a, size);` risky?**
If it fails, you lose your only pointer to the old memory. The old block is still there, but
you can no longer reach it or free it.

**What is the difference between `malloc` and `calloc`?**
`calloc` fills the memory with zeros. With `malloc`, you find whatever was there before.

**You call `free(a)`. What does `a` hold now?**
The same address as before, but you may not use it. The room is no longer yours, even though
you still have the number on the key.
