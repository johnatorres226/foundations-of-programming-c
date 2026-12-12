# Chapter 12.2 — Creating Threads with pthreads — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**What does `pthread_join` do?**
It waits until the thread has finished. After that, you may read what it made.

**How do you pass three values to a thread?**
Put them in a struct, and pass its address. A thread function has only one parameter.

**Why is it wrong to pass `&i` from the loop that starts the threads?**
All get the address of one variable. Give each one its own copy.

**`main` starts a thread and returns without joining it. What happens?**
The thread is cut off. When `main` returns, everything ends.
