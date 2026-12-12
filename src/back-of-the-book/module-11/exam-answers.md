# Module 11 — Debugging & Tooling — Exam Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

## Chapter 1: Using a Debugger

**Why do you build with `-g` before you use a debugger?**
It puts names and line numbers into the program. Without it, the debugger can show you only
machine code.

**You want to know the value of `total` each time around a loop. What do you do?**
Set a breakpoint in the loop, then use `p total` and `continue`. The program stops once on
every trip.

**What does a backtrace show?**
Which function called which. It is the call stack.

## Chapter 2: Sanitizers

**A report begins with `heap-buffer-overflow` and `WRITE of size 1`. What is the first thing
you suspect?**
A string without room for its `'\0'`. One byte, right behind a block from `malloc`.

**Why does `make check-mine` sometimes fail when the output looks right?**
The sanitizer saw a hidden mistake. The answer was right by luck.

**Both sanitizers are silent. What do you know?**
They saw no mistake in the code that ran. Code that did not run was not checked.

## Chapter 3: Valgrind

**"40 bytes in 1 blocks are definitely lost". What should you look for?**
A `malloc` whose block is never freed. The report gives the line of the `malloc`.

**Why is valgrind so much slower than a sanitizer?**
It runs the whole program on a pretend computer. Every single instruction passes through it.

**You have a Mac with an Apple chip, and you think your program leaks. What do you use?**
`leaks --atExit`. It comes with the Mac's developer tools.

## Chapter 4: Writing Tests

**What makes a good set of test cases?**
Each one can catch a different mistake. Think of the edges, and of nothing at all.

**What is wrong with `assert(list_add(&l, "tea") == 1);` in the middle of a real program?**
With `-DNDEBUG`, nothing is added. The whole `assert` disappears, and the call goes with it.

**Your change breaks an old test. What does that tell you?**
Something that used to work now works differently. Find out whether you meant that, and then
fix the code or the test.
