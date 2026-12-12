# Chapter 12.4 — Mutexes and Condition Variables — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**A thread calls `pthread_mutex_lock`, and another thread has the lock. What happens?**
It waits until the lock is free. Then it takes it, and goes on.

**Only one place in the program reads `total` without the lock. All the writes have it. Is
that safe?**
No, every use needs the lock. One reader without it is enough for a race.

**What does `pthread_cond_wait` do with the lock while it sleeps?**
It gives it back, and takes it again when it wakes up. Otherwise nobody could make the
change it is waiting for.

**Why is the wait in a `while` and not in an `if`?**
After waking, the condition may still be false. Someone else may have been quicker, or it
woke for no reason.
