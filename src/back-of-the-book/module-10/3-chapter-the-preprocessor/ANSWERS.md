# Chapter 10.3 — The Preprocessor — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**`#define HALF(x) x / 2`. What does `HALF(6 + 4)` become?**
`6 + 4 / 2`. The text is pasted as it is, and that gives 8 and not 5.

**What happens to the lines inside `#ifdef DEBUG` when `DEBUG` is not defined?**
The compiler never sees them. They are removed before it starts.

**You need a short calculation in many places. What should you write?**
A function. It checks types, and it works out each argument once.

**Why is `assert` a macro and not a function?**
It has to know the line where it was used. `__LINE__` in a macro gives the line of the call.
