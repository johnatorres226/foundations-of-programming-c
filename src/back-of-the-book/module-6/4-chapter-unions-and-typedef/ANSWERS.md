# Chapter 6.4 — Unions and `typedef` — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**A union has an `int` of 4 bytes and a `char` array of 20 bytes. How big is the union?**
20 bytes, the size of the biggest member. It needs room for whichever one is in use.

**You write `u.number = 5;` and then `u.price = 2.5;`. What can you safely read now?**
Only `u.price`. Read only the member you wrote last.

**What is the tag in a tagged union?**
A note saying which member is in use. It is usually an enum next to the union. C does not
keep track, so you do.

**What does `typedef struct { int x; } Point;` give you?**
A type named `Point`, so you can leave out the word `struct`. It is another name for the
type.
