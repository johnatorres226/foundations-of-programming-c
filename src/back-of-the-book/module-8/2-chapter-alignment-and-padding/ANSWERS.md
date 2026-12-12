# Chapter 8.2 — Alignment and Padding — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**Why does the compiler leave gaps between the fields of a struct?**
So that each field starts where the CPU can read it quickly. An `int` across two chunks
would need two reads.

**How big is `struct { int a; char b; }`, if an `int` is 4 bytes?**
8. 4 for `a`, 1 for `b`, and 3 empty at the end.

**What usually makes a struct smaller?**
Putting the biggest fields first. The small ones then fit into what is left.

**Why should you not compare two structs with `memcmp`?**
It also compares the padding, which can hold anything. Two equal structs may look different.
