# Module 8 — Memory Deep Dive — Exam Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

## Chapter 1: How Memory Is Laid Out

**Where do global variables live?**
In the static region. They last for the whole run.

**Which line gives you text that you may change?**
`char name[] = "Ann";`. It is your own array, filled with a copy of the letters.

**`void f(int n) { int *p = malloc(n); ... }`. Which of these are on the stack?**
`n` and `p`. A parameter and a local variable.

## Chapter 2: Alignment and Padding

**What is padding?**
Empty bytes that the compiler adds to a struct. They put each field at a good address.

**`struct a { char x; double y; };` and `struct b { double y; char x; };`. Which is smaller,
if a `double` is 8 bytes?**
Neither, because both are 16 bytes. The gap moves from the middle to the end. Reordering
helps when there are more small fields.

**Why is `malloc(count * sizeof(struct visit))` better than `malloc(count * 24)`?**
The size may differ on another computer, or after you add a field. `sizeof` is always up to
date.

## Chapter 3: Lifetime and Dangling Pointers

**What is a dangling pointer?**
A pointer to memory that is no longer yours. It still holds an address, and following it is
a bug.

**A function has to give back some text of up to 30 letters. Which way is not safe?**
Return the address of a local array. The array is gone when the function returns.

**Why is an index safer than a pointer when a list can grow?**
The list may move, and the index still means the same element. The old address would be
wrong.

## Chapter 4: Undefined Behavior Around Memory

**A program with undefined behavior gives the right answer every time you run it. What
should you do?**
Fix it, because nothing promises that it will keep working. Any change could bring the bug
out.

**When should you use `memmove` and not `memcpy`?**
When the two places might overlap. `memcpy` requires that they do not.

**Which mistake do AddressSanitizer and UndefinedBehaviorSanitizer not report?**
Using a variable that was never given a value. Give every variable a value when you make it.
