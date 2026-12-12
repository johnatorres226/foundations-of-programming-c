# Chapter 4.1 — Arrays — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**An array has 8 elements. What is the index of the last one?**
7. The indexes are 0 to 7.

**What does `int a[5] = {3};` put in the array?**
3, then four zeros. Anything you leave out of the list becomes 0.

**Your code writes to `a[12]`, but the array has 10 elements. What does C do?**
It writes to that spot in memory anyway. C does not check bounds, so the write may damage
another variable.

**Why can the computer reach `a[900]` as fast as `a[0]`?**
The boxes are the same size and side by side, so it can work out the spot. It starts at the
first box and moves 900 boxes along in one step.
