# Chapter 3.4 — Recursion — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**What is a base case?**
The case a function answers without calling itself. It is where the calls stop and the
answers start coming back.

**`factorial(3)` calls `factorial(2)`. What happens to the `n` in the first call?**
It stays 3 and waits in its own stack frame. Every call gets its own box for `n`. The first
one waits, unchanged, until the smaller call is done.

**A recursive function has a base case of `if (n == 0)`, and each call uses `n - 2`. What
happens with `n` set to 5?**
It skips past 0 and keeps going until the stack runs out. The calls move toward 0 but never
land on it. `n <= 0` would catch it.

**You want to add up a million numbers. Why is a loop the better choice?**
Recursion would need a million stack frames, which may not fit. The stack is limited. A loop
uses the same few boxes the whole time.
