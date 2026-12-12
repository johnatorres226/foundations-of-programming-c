# Chapter 8.3 — Lifetime and Dangling Pointers — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**A function returns the address of one of its local variables. Why is that a bug?**
The variable is gone by the time the caller gets its address. Its frame is removed when the
function returns.

**What does the memory of a finished function get used for?**
The next function that is called. That is how old values get overwritten, and why a dangling
pointer can seem to work for a while.

**You keep a pointer to `list[4]`, and then grow the list with `realloc`. What should you
have kept?**
The index, 4. `list[4]` is right wherever the list is now.

**A program follows a dangling pointer and prints the right value. Why?**
Nobody has written over that memory yet. It is luck, and it can run out with the next change
you make.
