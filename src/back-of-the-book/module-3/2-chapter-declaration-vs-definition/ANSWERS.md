# Chapter 3.2 — Declaration vs Definition — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**Why does C complain when you call a function that is defined further down the file?**
It reads top to bottom and has not met that name yet. The compiler makes one pass, so each
name must be known before it is used.

**Which of these is a prototype?**
`int add(int a, int b);`. It gives the name, what goes in, and what comes out, and it ends
with a semicolon.

**You wrote a prototype for `add` but never wrote `add` itself. What happens when you
build?**
It compiles, and then the linker cannot find `add`. The compiler trusts the promise. The
linker has to find the real code, and there is none.

**What does `#include <stdio.h>` give the compiler so that it accepts `printf`?**
A prototype for `printf`. Header files are mostly declarations. The linker connects the real
function later.
