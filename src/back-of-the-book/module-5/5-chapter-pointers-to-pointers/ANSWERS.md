# Chapter 5.5 — Pointers to Pointers, and `const` — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**`int **pp` points to `p`, and `p` points to `n`. What does `*pp = &m;` do?**
It makes `p` point to `m`. One star is one step, and that lands on `p`.

**A function must make the caller's `char *name` point somewhere else. What should its
parameter be?**
`char **name`. To change a `char *`, pass its address.

**Which one lets you move the pointer but not change the value through it?**
`const int *p`. The `const` is before the star, so the value is locked.

**Why write `const` in `int total(const int *a, int size)`?**
It promises the caller that the array will not change. The compiler holds the function to
that promise.
