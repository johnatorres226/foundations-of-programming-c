# Chapter 11.4 — Writing Tests for C — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**What does `assert(x == 5)` do when `x` is 5?**
Nothing, and the program goes on. In tests, silence is good news.

**You found a bug. What is the best order of work?**
Write a failing test, and then fix it. The test turns from failing to passing, and it stays
on guard.

**`find(list, count, value)` returns an index, or -1. Which set of tests is best?**
First, last, missing, and an empty list. Each one can catch a different mistake.

**Why does a test program return 1 when a check has failed?**
So that other tools can tell. 0 means success, and anything else means trouble.
