# Module 3 — Functions & Scope — Exam Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

## Chapter 1: Writing Your Own Functions

**What does this print? `int twice(int n) { return n * 2; }` and then `printf("%d\n",
twice(twice(3)));`**
12. The inner call gives 6, and then `twice(6)` gives 12.

**`void show(int n)` prints a number. What is wrong with `int x = show(5);`?**
`show` returns nothing, so there is nothing to store. `void` in front means no value comes
back. The compiler refuses this line.

**`swap(a, b)` switches its two `int` parameters with each other. Why do the caller's
variables stay the same?**
It switched two copies, and the copies are gone. C passes by value. Module 5 shows how to
reach the real ones.

## Chapter 2: Declaration vs Definition

**How many definitions can one function have in a program?**
Exactly one. You may declare it many times, but its steps are written once.

**The compiler says `call to undeclared function 'toupper'`. You spelled it right. What
should you do?**
Add the `#include` for the header that declares it. It is a library function, and its
prototype is in `<ctype.h>`.

**Which line must come before `main` if `main` calls `area`, and `area` is defined at the
bottom of the file?**
`int area(int w, int h);`. That is the prototype. It tells C what `area` looks like ahead of
time.

## Chapter 3: Scope and Lifetime

**A function has a normal local `int count = 0;`. It adds 1 and returns it. You call it
three times. What do you get?**
1, 1, 1. Each call makes a new `count` that starts at 0.

**Where can a variable made inside a `for` loop's braces be used?**
From the line that makes it to the loop's closing brace. That is its scope. After the brace,
the name means nothing.

**What does it mean for one variable to shadow another?**
An inner variable has the same name and hides the outer one. Inside the block you can reach
only the inner one.

## Chapter 4: Recursion

**`int f(int n) { if (n == 0) { return 0; } return 1 + f(n - 1); }`. What is `f(4)`?**
4. Four calls each add 1 to the 0 at the bottom.

**What is on the call stack while the base case of `factorial(3)` is running?**
Frames for factorial(3), factorial(2), and factorial(1), above main. The earlier calls are
all waiting for the one on top.

**What is a stack overflow?**
So many unfinished calls that the stack runs out of room. It usually means a base case is
missing or never reached.
