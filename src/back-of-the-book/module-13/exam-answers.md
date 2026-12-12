# Module 13 — Concurrency II — Exam Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

## Chapter 1: The Memory Model

**`pthread_join` returned. What do you know about the thread's writes?**
You can see all of them. Everything in the thread comes before what follows the join.

**Two lines write to two different variables. May the CPU swap them?**
Yes, if one thread alone cannot tell the difference. Another thread can, if there is no
lock.

**Does `volatile` make a flag safe between threads?**
No, use an atomic or a lock. Those put the two threads in order.

## Chapter 2: Atomics

**Why is `count++` on an `atomic_int` safe, and on an `int` it is not?**
Reading, adding, and writing happen as one step. No other thread can get in between.

**You need to check that a seat is free, and then book it. What do you use?**
A mutex around both steps. Nobody may come between the check and the booking.

**What does `atomic_exchange(&x, 0)` do?**
It sets `x` to 0, and returns what was there before. Both happen in one step.

## Chapter 3: Deadlock and Lock Ordering

**What does a deadlock look like from outside?**
The program stops, and uses no CPU time. Everyone is asleep, and everyone is waiting.

**Function 1 locks A, then B. Function 2 locks B, then A. What is the simplest cure?**
Make function 2 lock A first as well. With one order for all, there is no circle.

**How can one thread deadlock all by itself?**
It locks the same mutex twice. It waits for a lock that it has itself.

## Chapter 4: C11 `threads.h`

**What does `thrd_create` return when all went well?**
`thrd_success`. Compare with the name, and not with a number.

**Your program has to run on a Mac. Which do you use?**
pthreads. They are on Macs, on Linux, and in WSL.

**You know pthreads well. What do you have to learn again for C11 threads?**
Mostly the names. Races, locks, and deadlocks are the same.
