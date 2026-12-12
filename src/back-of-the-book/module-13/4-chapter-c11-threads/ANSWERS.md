# Chapter 13.4 — C11 `threads.h` — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**What is the C11 name for `pthread_create`?**
`thrd_create`. It takes one argument less, because there are no settings.

**What does a C11 thread function return?**
An `int`. You can collect it with `thrd_join`.

**Why does this course teach pthreads first?**
They work on Macs, too. Macs do not have `threads.h`.

**A feature is in the C standard. What does that tell you?**
How it should behave. Whether it is there is a separate question, especially for optional
parts.
