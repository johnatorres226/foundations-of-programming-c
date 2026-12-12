# Module 2 — Control Flow — Exam Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

## Chapter 1: Making Decisions

**`int x = -1; if (x) { printf("yes"); } else { printf("no"); }`. What prints?**
yes. Only 0 is false, and -1 is not 0.

**A chain checks `temp > 10`, then `else if (temp > 30)`. `temp` is 35. Which block runs?**
The first, because it is the first true one. 35 is more than 10, so the second question is
never asked.

**What is the difference between `x = 3` and `x == 3`?**
`x = 3` stores, and `x == 3` compares. One `=` puts a value in the box. Two ask a question.

## Chapter 2: Combining Conditions

**Which condition is true when `n` is from 1 to 10, including both ends?**
`n >= 1 && n <= 10`. Both questions must be true.

**`p != 0 && 100 / p > 5`, and `p` is 0. What happens?**
The answer is false, and the division is skipped. `&&` stops as soon as it finds a false.

**What is `!(a && b)` when `a` is 1 and `b` is 0?**
1. "Not both" is true, because `b` is 0.

## Chapter 3: Repeating Work

**How many times does `for (int i = 0; i < 4; i++)` run its body?**
4. It runs for 0, 1, 2, and 3.

**You want to ask for a password, and keep asking until it is right. Which loop fits best?**
`do`/`while`, because you must ask at least once. There is nothing to check until the person
has typed something.

**`int n = 5; while (n > 0) { printf("%d", n); }`. What is wrong?**
Nothing changes `n`, so it never ends. The body has to move `n` toward making the condition
false.

## Chapter 4: Choosing Many Paths

**A `switch` has no `default`, and no case matches. What happens?**
Nothing in the switch runs, and C carries on after it. `default` is optional. Without it,
unmatched values do nothing.

**`case 1:` prints "a" and has no `break`. `case 2:` prints "b" and has one. The value is 1.
What prints?**
ab. It falls through from case 1 into case 2, and stops at the `break` there.

**What does `continue` do in a loop?**
Skips the rest of this time around, and goes on to the next. The loop carries on.
