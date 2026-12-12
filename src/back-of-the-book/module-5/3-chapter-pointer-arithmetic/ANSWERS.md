# Chapter 5.3 — Pointer Arithmetic — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**`double *d` holds the address 1000, and a `double` is 8 bytes. What is `d + 2`?**
1016. Two steps of 8 bytes each.

**What is the difference between `*p + 1` and `*(p + 1)`?**
The first adds 1 to the value, and the second reads the next element. The `( )` decide
whether the number or the arrow moves.

**`a` is an array of `int`. `x` points to `a[2]`, and `y` points to `a[7]`. What is `y -
x`?**
5. It is 5 elements from one to the other.

**Which of these is allowed for an array of 4 elements, when `p` points to the first?**
Comparing a moving pointer with `p + 4`. One past the end is fine as a place to stop.
