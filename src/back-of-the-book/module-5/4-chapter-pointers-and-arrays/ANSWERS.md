# Chapter 5.4 — Pointers and Arrays — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**You pass an array to a function, and the function changes `a[0]`. Why does the caller's
array change?**
The function got the address of the real first element. Nothing was copied except an
address.

**`int *p = a + 1;`. What is `p[2]`?**
`a[3]`. One step to reach `p`, and two more from there.

**What is another way to write `a[i]`?**
`*(a + i)`. Move `i` elements along, then follow.

**In `main`, `sizeof(a)` is 40. In a function that takes `int a[]`, it is 8. Why?**
In the function, `a` is only an address. 8 bytes is the size of an address. The array itself
is still in `main`.
