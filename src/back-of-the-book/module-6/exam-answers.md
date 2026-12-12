# Module 6 — Structs, Enums, Unions — Exam Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

## Chapter 1: Structs

**Why use a struct for a player's name and score, instead of two arrays?**
The two parts can never get mixed up with another player's. Sort or move the struct, and
both go along.

**`struct point a = {1, 2}; struct point b = a; b.y = 7;`. What is `a.y`?**
2. `b` is a separate copy.

**How do you check whether two `struct date` variables hold the same date?**
Compare the year, the month, and the day one by one. It is often worth its own function.

## Chapter 2: Structs and Pointers

**What is another way to write `(*p).age`?**
`p->age`. The arrow follows the pointer and picks the field.

**`void grow(struct plant p) { p.height++; }`. You call `grow(fern)`, and `fern` does not
grow. How do you fix it?**
Take a `struct plant *`, use `p->height++`, and call `grow(&fern)`. All three have to change
together.

**What does `const struct plant *p` tell the caller?**
The function will read the plant but not change it. And it avoids a copy.

## Chapter 3: Enums

**`enum coin { PENNY = 1, NICKEL = 5, DIME };`. What is `DIME`?**
6. After 5 comes 6, unless you say something else. Write `DIME = 10` if that is what you
mean.

**Which is easiest to understand six months from now?**
`if (mode == READ_ONLY)`. The name does the explaining.

**A number from a file is stored in an `enum light`. What should you do before you use it?**
Check that it is one of the values you listed. Anything from outside your program may be
wrong.

## Chapter 4: Unions and typedef

**What is the main difference between a struct and a union?**
A struct holds all its members, and a union holds one at a time. A union's members share the
same memory.

**You read a union's `double` right after storing an `int` in it. What do you get?**
A value that makes no sense. The bytes of one type are being read as another.

**After `typedef unsigned char Byte;`, what is `Byte`?**
Another name for `unsigned char`. Nothing new is made.
