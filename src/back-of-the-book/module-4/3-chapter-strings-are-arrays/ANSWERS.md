# Chapter 4.3 — Strings Are Arrays — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**How does `printf("%s", word)` know when to stop?**
It stops when it reaches a `'\0'`. That is the only sign it looks for.

**How many `char` boxes does the string `"blue"` take up?**
5. Four letters and the `'\0'`.

**What is the difference between `'0'` and `'\0'`?**
`'0'` is the digit zero, and `'\0'` marks the end of a string. Their codes are 48 and 0.

**You fill `char s[10]` with the letters `o` and `k`, one box at a time, and print it with
`%s`. What did you forget?**
To put `'\0'` in the third box. C adds the marker only when you use double quotes.
