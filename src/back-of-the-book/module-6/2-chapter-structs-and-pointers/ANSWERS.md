# Chapter 6.2 — Structs and Pointers — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**`struct pet *p` points to a pet. How do you read its age?**
`p->age`. Follow the pointer, then pick the field.

**Which function can change the caller's struct?**
`void f(struct pet *p)`. It has the address, and no promise to leave it alone.

**A struct has 50 fields, and a function only prints them. What is the best parameter?**
A `const` pointer to it. There is no big copy, and the caller knows it is safe.

**What happens with `p->score = 1;` when `p` is `NULL`?**
The program usually crashes. The arrow follows the pointer, and there is nothing at the
other end.
