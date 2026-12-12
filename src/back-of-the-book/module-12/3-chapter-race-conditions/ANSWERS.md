# Chapter 12.3 — Race Conditions — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**Why can `count++` lose an addition when two threads do it?**
Both may read the old value before either writes. Then they both write the same new value.

**When is there no race?**
Two threads read an array that nobody changes. With no writer, there is nothing to spoil.

**Your program with threads was right a hundred times in a row. What does that prove?**
Very little, because a race depends on timing. Run it under ThreadSanitizer.

**What is often the best cure for a race?**
Give each thread its own data, and join the results at the end. What is not shared cannot be
raced for.
