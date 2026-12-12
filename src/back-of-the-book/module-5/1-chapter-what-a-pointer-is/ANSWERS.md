# Chapter 5.1 — What a Pointer Is — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**What does a pointer hold?**
The address of another variable. It holds a place, and you can go there to read or change
what is in it.

**`int n = 4; int *p = &n; *p = 9;`. What is `n` now?**
9, because `*p` is the box called `n`. `p` points to `n`, so writing through `p` writes to
`n`.

**How do you read `double *d;` out loud?**
d is a pointer to a double. Read from right to left: the name, then the star, then the type.

**What happens if you follow a `NULL` pointer?**
The program usually crashes with a segmentation fault. That memory is off limits, so the
system stops your program.
