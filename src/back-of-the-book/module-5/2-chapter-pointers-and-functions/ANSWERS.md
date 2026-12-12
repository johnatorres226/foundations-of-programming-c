# Chapter 5.2 — Pointers and Functions — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**Why does `void set(int n) { n = 5; }` not change the caller's variable?**
`n` is a new box that holds a copy. The function changes its own box, and that box is gone
when it ends.

**`void add_one(int *n)` should add 1 to the caller's number. What goes inside?**
`*n = *n + 1;`. Follow the arrow to read, and follow it again to write.

**Which call is right for `void swap(int *a, int *b)`, with `int x` and `int y`?**
`swap(&x, &y);`. Each parameter is a pointer, so each argument is an address.

**When is an out parameter the right choice?**
When a function has more than one thing to give back. `return` carries only one value. The
rest need somewhere to go.
