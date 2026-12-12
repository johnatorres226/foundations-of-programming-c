# Chapter 12.1 — Why Concurrency — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**What do two threads of the same process share?**
The globals and the heap. That makes it easy to share data, and easy to get into trouble.

**Which job gets much faster with four threads?**
Making 400 photos smaller. No photo needs the result of another.

**One thread follows a bad pointer and crashes. What happens to the others?**
They end too, because the whole process ends. Threads live and die together.

**A job takes 10 seconds, and half of it cannot be split. What is the best you can hope for
with many threads?**
A bit more than 5 seconds. However many threads you use, those 5 seconds stay.
