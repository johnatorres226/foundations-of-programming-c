# Chapter 14.2 — Function Pointers — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**What does `int (*f)(int);` declare?**
A pointer to a function. Read it from the name outward.

**`op = add;` and `op = add();`. What is the difference?**
Only the second one calls `add`. Brackets mean "run it now".

**What is a callback?**
A function you pass to another one, so that it can call it. `qsort` calls yours for each
comparison.

**When is a dispatch table better than a `switch`?**
When new commands are added often. One new function, and one new line.
