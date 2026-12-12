# Chapter 7.4 — Leaks and Use-After-Free — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**What is a memory leak?**
Memory whose address is lost before it is freed. It stays taken until the program ends.

**A program reads freed memory and prints the right answer. What should you think?**
It has a bug, and it got lucky. The old value was still there. One day it will not be.

**AddressSanitizer shows three places for a use-after-free. What are they?**
The bad use, the `free`, and the `malloc`. Together they tell the story of the block.

**Two pointers hold the same address. You free the first and set it to `NULL`. What about
the second?**
It still holds the old address, and must not be used. It is dangling. Setting the first to
`NULL` did not help it.
