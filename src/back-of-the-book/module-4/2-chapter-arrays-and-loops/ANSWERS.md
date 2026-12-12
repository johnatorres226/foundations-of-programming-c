# Chapter 4.2 — Arrays and Loops — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**Which loop visits every element of an array of `size` elements, and no more?**
`for (int i = 0; i < size; i++)`. It covers 0 to `size - 1`.

**Why does a function need the array's size as a separate parameter?**
It has no way to find out the size from the array. The function gets the elements and
nothing that says how many there are.

**You look for the largest element and start with `best = 0`. When does this give a wrong
answer?**
When every element is negative. Nothing beats 0, so it returns 0, which is not in the array.

**A search function returns `-1` for "not found". Why not `0`?**
0 is a real index, so it would mean "found in the first box". -1 can never be a real
position, so it is safe to use as a signal.
