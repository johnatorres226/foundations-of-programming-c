# Chapter 8.4 — Undefined Behavior Around Memory — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**What does undefined behavior mean?**
C makes no promise about what the program does. A crash, a wrong answer, and a right answer
are all allowed.

**Which of these is not undefined behavior?**
Adding 1 to an `unsigned char` that holds 255. C promises that it wraps around to 0.

**The compiler removed your `if (p == NULL)` check. What most likely came before it?**
A line that already used `*p`. From that, the compiler concludes that `p` cannot be `NULL`.

**Your program passes with both sanitizers on. What do you know?**
The code that ran broke none of the rules they check. It is good evidence, and it is not
proof.
