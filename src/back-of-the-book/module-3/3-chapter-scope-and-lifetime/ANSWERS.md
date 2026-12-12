# Chapter 3.3 — Scope and Lifetime — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**What is the difference between scope and lifetime?**
Scope is where a name can be seen, and lifetime is how long its box exists. A `static` local
shows they can differ: it is seen in one function but lasts for the whole run.

**A function has `static int n = 0; n++; return n;`. You call it three times. What does the
third call return?**
3, because n keeps its value between calls. There is one box for the whole run, and each
call adds one to it.

**Why are global variables risky?**
Any function can change them, so a bug could come from anywhere. To know what a global
holds, you may have to read every function in the program.

**A loop contains `int total = total_so_far + i;`, and the `total` outside the loop never
changes. Why?**
The word int made a new variable inside the loop. The inner `total` hides the outer one.
Remove the `int` to use the outer box.
