# Chapter 7.1 — Why Dynamic Memory — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**Why can a function not return an array that it made as a local variable?**
The array is gone when the function ends. Its stack frame is removed, and the array was in
it.

**How do you reach memory on the heap?**
Through a pointer that holds its address. You get the address when you ask for the space.
Keep it safe.

**Which of these belongs on the heap?**
A list of names, when the user decides how many. You cannot know the size while you write
the code.

**When is heap memory given back?**
When your program frees it. It stays for as long as you want. That is both the power and the
risk.
