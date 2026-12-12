# Chapter 6.1 — Structs — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**What does `struct point { int x; int y; };` do on its own?**
It describes a new type, and makes no variable. It is a plan. You use it to make as many
points as you like.

**`struct pet p = {.age = 4};`. What is in the other fields?**
Zero. Any field you leave out of the `{ }` is set to 0.

**`b = a;`, where both are structs that contain an array. What happens?**
Every field is copied, including the array. Structs can be copied with `=`, even though
plain arrays cannot.

**`team` is an array of `struct player`. How do you add 5 to the third player's score?**
`team[2].score += 5;`. Player number 2 is the third one, and then comes the dot.
