# Module 14 — Advanced — Exam Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

## Chapter 1: Bit Manipulation

**What is `0x1F` in our usual numbers?**
31. 16 + 15.

**`flags` holds several answers. How do you ask about bit 4 alone?**
`(flags & (1u << 4)) != 0`. The mask hides everything else.

**What does `x << 2` do to a small number?**
It multiplies it by 4. Each step to the left doubles it.

## Chapter 2: Function Pointers

**Why are the brackets in `int (*f)(int)` needed?**
Without them, `f` is a function. `int *f(int)` is something else.

**`qsort` calls your comparison with two `const void *`. What must you do first?**
Turn them back into pointers of the real type. Only you know what the array holds.

**What do you change to add a command to a dispatch table?**
A function, and one line in the table. The loop that searches the table stays as it is.

## Chapter 3: Undefined Behavior in Depth

**Is `INT_MAX + 1` defined?**
No, signed overflow is undefined. For unsigned numbers, wrapping is the rule.

**How do you check in time that `a + b` fits, if `b` is positive?**
`a <= INT_MAX - b`. This sum cannot overflow.

**What is the allowed way to look at the bits of a `float`?**
Copy them into a `uint32_t` with `memcpy`. Copying bytes is always allowed.

## Chapter 4: Performance

**Why should you build with `-O2` before you measure?**
That is what people will really run. Without it, you may improve something that the compiler
would have done for you.

**Which is easiest on the cache?**
Reading an array from front to back. The next elements arrive before you ask for them.

**A profile finds 900 of 1000 samples in `sort`. What does that mean?**
It takes about 90% of the time. That is the part to work on.

## Chapter 5: Where to Go Next

**Which road fits someone who wants to work on an operating system?**
Systems. Linux itself is written mostly in C.

**What is the price of Rust's safety?**
The compiler often says no. That takes some getting used to.

**What do C++ and C have in common?**
C++ grew out of C, and a good deal looks the same. But good C++ has habits of its own.
