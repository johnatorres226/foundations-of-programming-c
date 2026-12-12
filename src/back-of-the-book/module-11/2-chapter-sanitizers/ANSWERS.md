# Chapter 11.2 — Sanitizers in Depth — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**In an AddressSanitizer report, where do you find the line of your code that made the
mistake?**
In the first line of the list that names your file. Lines above it belong to functions that
yours called.

**A report says "freed by thread T0 here", and gives a line. What kind of bug is it?**
Use after free. Something used the block after that line had freed it.

**UBSan reports an overflow, and then the program prints a number and ends normally. What
should you think?**
The number cannot be trusted. By default, UBSan reports and goes on.

**Which bug will a sanitizer never report?**
Adding up the wrong column of a table. No rule of C is broken. The program does what you
wrote, and not what you meant.
