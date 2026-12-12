# Chapter 11.1 — Using a Debugger Properly — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**The debugger has stopped, and it shows line 12. Has line 12 run?**
No, it is the next one to run. Type `next`, and then look at what changed.

**What is the difference between `next` and `step`?**
`step` goes into functions, and `next` does not. Use `next` when you trust the function.

**A global variable has a wrong value at the end, and you do not know why. What is the
quickest way to find out?**
A watchpoint on that variable. The program stops at every line that changes it.

**`bt` shows that the crash was in `strlen`, called by your `print_name`. Where do you look
first?**
At what `print_name` passed to it. Then go further down the list, if that came from
somewhere else.
