# Chapter 6.3 — Enums — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**`enum size { SMALL, MEDIUM, LARGE };`. What number is `MEDIUM`?**
1. `SMALL` is 0, and each name after it is one more.

**Why leave out `default` in a `switch` over an enum?**
So the compiler can warn you about a choice you forgot. With a `default`, every missing case
looks handled.

**What does `printf("%d\n", GREEN);` show?**
A number. The names exist only in your code. To print a word, write a function that picks
one.

**When is `#define` a better choice than an enum?**
For one value on its own, such as the longest name allowed. There is no set of choices here,
only a limit with a name.
