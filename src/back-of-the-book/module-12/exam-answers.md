# Module 12 — Concurrency I — Exam Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

## Chapter 1: Why Do Two Things at Once?

**What does each thread have for itself?**
Its own stack. So local variables are not shared.

**Which job would not get faster with more threads?**
Steps that each need the one before. Each step has to wait, so only one thread ever works.

**What is a process?**
A running program. It has at least one thread.

## Chapter 2: Creating Threads With pthreads

**What is the shape of every thread function?**
`void *work(void *arg)`. It takes a pointer to anything, and returns one.

**You start 4 threads in a loop, and join each one in the same loop. What is the result?**
It works, but only one thread runs at a time. Start all of them first, and then join them
all.

**When may `main` read the result that a thread wrote into a struct?**
After `pthread_join`. Only then is the thread surely done.

## Chapter 3: Race Conditions

**Two threads each do `count++` once, and `count` starts at 0. What can it be at the end?**
1 or 2. If both read the 0, one addition is lost.

**What does ThreadSanitizer report?**
Two threads that use the same memory, and one writes. It shows both places.

**A race goes away when you add a `printf`. What do you conclude?**
It is still there, and the timing has changed. The next change could bring it back.

## Chapter 4: Mutexes and Condition Variables

**What belongs inside a critical section?**
Every use of the shared data, and nothing slow. Short and complete.

**A thread returns early from a function, and it still holds the lock. What happens?**
The next one waits forever. Unlock on every way out.

**What is the right order for the thread that brings new work?**
Lock, add the work, signal, unlock. When the sleeper looks, the work is there.
