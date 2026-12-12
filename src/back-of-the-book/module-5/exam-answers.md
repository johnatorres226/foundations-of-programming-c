# Module 5 — Pointers — Exam Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

## Chapter 1: What a Pointer Is

**`int n = 7; int *p = &n;`. Which one gives you the number 7?**
`*p`. The star follows the arrow to the value.

**`int a = 1; int b = 2; int *p = &a; *p = b;`. What has changed?**
`a` is 2, and `p` still points to `a`. The star means the value goes to where the arrow
points.

**Why is `int *p;` with no starting value worse than `int *p = NULL;`?**
It points to a random place, so the bug may go unnoticed. Following `NULL` crashes at once.
Following junk may quietly damage something.

## Chapter 2: Pointers and Functions

**`void reset(int *n) { n = 0; }` does not reset the caller's number. Why?**
It changes the function's own arrow, not the value it points to. It should be `*n = 0;`.

**A function needs to give back a width, a height, and whether it worked. What is the usual
C way?**
Return whether it worked, and fill in the other two through pointers. The caller checks the
result first, and then uses the numbers.

**In `scanf("%d", &age)`, what does `&age` give to `scanf`?**
The place to put the new number. It is an out parameter.

## Chapter 3: Pointer Arithmetic

**`char *c` holds the address 500. What is `c + 4`?**
504. A `char` is 1 byte, so four steps is four bytes.

**A loop walks `p` from `a` while `p < a + n`. What is special about `a + n`?**
It is one past the last element, and you may compare with it but not follow it. It is a
place to stop, and not a place to read.

**`int *x` and `int *y` point into the same array, and `y - x` is 6. How many bytes apart
are they, if an `int` is 4 bytes?**
24. Six elements of 4 bytes.

## Chapter 4: Pointers and Arrays

**`int a[5];`. What does `a` turn into when you pass it to a function?**
A pointer to `a[0]`. That is array decay.

**What does `sum(a + 2, 3)` ask for, if `sum` takes a pointer and a size?**
The total of `a[2]`, `a[3]`, and `a[4]`. Start two along, and take three.

**Why can a function not work out how long an array parameter is?**
It has only the address of the first element. An address says where a row starts, and not
where it ends.

## Chapter 5: Pointers to Pointers, and const

**`int n = 4; int *p = &n; int **pp = &p;`. How do you set `n` to 9 using `pp`?**
`**pp = 9;`. Two steps: from `pp` to `p`, and from `p` to `n`.

**Read `const char *s` from right to left. What does it say?**
`s` is a pointer to characters that you may not change through it. `s` can move, and the
text is for reading only.

**You see `void fill(int *a, int size)` and `int count(const int *a, int size)`. What can
you tell without reading the code inside?**
Only `fill` may change your array. That is what `const` in a parameter is for.
