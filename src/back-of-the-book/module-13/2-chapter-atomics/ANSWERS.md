# Chapter 13.2 — Atomics — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**What does "atomic" mean for an operation?**
It happens as one step, with nothing in between. No other thread can see it half done.

**`x` is an `atomic_int` with the value 7. What does `atomic_fetch_add(&x, 2)` return?**
7. It returns the old value, and `x` is now 9.

**Every variable in your program is atomic. Can it still have a bug with threads?**
Yes, when two steps have to belong together. Another thread can slip in between them. Use a
mutex.

**Which job fits an atomic best?**
Counting how many files are done. It is one number, and one operation.
