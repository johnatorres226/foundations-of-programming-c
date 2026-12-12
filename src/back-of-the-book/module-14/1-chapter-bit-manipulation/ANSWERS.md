# Chapter 14.1 — Bit Manipulation — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**What is binary 1010 in our usual numbers?**
10. 8 + 2.

**Which line switches bit 3 off and leaves the others alone?**
`x &= ~(1u << 3);`. The mask has every bit on, except bit 3.

**What is `6 & 3`?**
2. 110 and 011 share only the middle bit.

**Why does `if (x & 1 == 0)` not do what it seems to?**
`==` goes first, so it means `x & (1 == 0)`. Put brackets around `x & 1`.
