# Chapter 14.3 — Undefined Behavior in Depth — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**Which of these is undefined behavior?**
An `int` that goes above `INT_MAX`. For signed numbers, C makes no promise.

**Why does the optimizer assume that overflow never happens?**
It can then leave out checks, and make the program faster. It trusts you to keep the rules.

**Where does a check for overflow belong?**
Before the sum, with a calculation that cannot overflow. For example, `a > INT_MAX - b`.

**Your program works with `-O0` and fails with `-O2`. What is the most likely reason?**
Undefined behavior in your code. Run it with the sanitizers.
