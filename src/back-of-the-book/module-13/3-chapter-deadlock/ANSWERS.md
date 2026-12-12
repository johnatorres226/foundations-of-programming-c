# Chapter 13.3 — Deadlock and Lock Ordering — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**What is a deadlock?**
Threads waiting for each other in a circle. Each has what another one needs.

**What does the lock ordering rule say?**
Always take locks in the same order. Then no circle can form.

**Thread 1 takes A and then B. Thread 2 takes A and then B. Can they deadlock?**
No, because whoever waits for A holds nothing. The other one can take B, finish, and give
both back.

**Your program stands still and uses 0% of the CPU. What do you suspect?**
A deadlock. Look at what every thread is doing, in the debugger.
