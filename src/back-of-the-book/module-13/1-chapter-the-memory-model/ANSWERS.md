# Chapter 13.1 — The Memory Model — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**Thread A sets a plain global to 1. When does thread B see it?**
There is no promise, unless something puts the two in order. A lock or a join does that.

**Why may the compiler change the order of two lines?**
With one thread, the result is the same. It does not know about your other threads, unless
you use a lock.

**Besides keeping others out, what does a mutex do?**
It makes the next owner see everything you wrote. The unlock comes before the next lock, and
everything before it is visible.

**A program with a data race passes all of its tests. What can you say?**
It is wrong, and has been lucky. A data race is undefined behavior, whatever the tests say.
