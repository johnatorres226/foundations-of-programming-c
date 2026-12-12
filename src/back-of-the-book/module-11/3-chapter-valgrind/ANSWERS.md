# Chapter 11.3 — Valgrind and Memory Profiling — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**How should you build a program before running it under valgrind?**
With `-g`, and without the sanitizers. `-g` gives you line numbers, and the two tools do not
work together.

**Valgrind says "Conditional jump or move depends on uninitialised value(s)". What
happened?**
An `if` or a loop used a value that nobody had set. Find out where that variable should have
got its value.

**What does "indirectly lost" mean?**
Only a lost block points to it. Free the owner properly, and these go away too.

**Which bug does valgrind find, and the sanitizers do not?**
Using a variable that was never set. It keeps track of every byte, and knows which were
written.
