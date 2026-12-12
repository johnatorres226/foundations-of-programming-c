# Chapter 3.1 — Writing Your Own Functions — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**What is the difference between defining a function and calling it?**
Defining it writes the steps, and calling it runs them. One definition can be called as many
times as you like.

**A function's job is to work out a total that `main` will use in a sum. Should it print the
total or return it?**
Return it, so main gets the value. `return` gives the value to the program, which can then
store it or add it to something.

**`score` is 5. You call `add_ten(score)`, and that function does `n = n + 10` to its
parameter `n`. What is `score` afterwards?**
5, because the function worked on a copy. C passes by value, so the function gets its own
copy and cannot touch yours.

**What does `void` mean in `void print_row(int width)`?**
The function hands nothing back. It does its work, and there is no value to store
afterwards.
