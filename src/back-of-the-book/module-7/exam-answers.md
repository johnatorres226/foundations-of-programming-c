# Module 7 — Dynamic Memory — Exam Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

## Chapter 1: Why Dynamic Memory

**Which of these is a good reason to use the heap?**
You will not know how much you need until the program runs. That is the most common reason.

**A function has `int big[10000000];`, and the program crashes when it is called. Why?**
The array does not fit on the stack. It needs 40 megabytes, and the stack is often about 8.

**What lives on the stack and what on the heap after `int *a = malloc(40);` inside a
function?**
`a` is on the stack, and the 40 bytes are on the heap. The pointer goes away with the
function. The block does not.

## Chapter 2: malloc, calloc, realloc, free

**What is the safest way to ask for `n` values of type `double`?**
`double *d = malloc(n * sizeof(*d));`. It is the count times the size of one, whatever `d`
points to.

**What should come right after every `malloc`?**
A check for `NULL`. If there was no room, you must not follow the pointer.

**`realloc` gives back a different address from the one you had. What does that mean?**
It moved your data to a place with more room. Use the new address from now on, and forget
the old one.

## Chapter 3: Ownership

**A function takes `const char *name` and prints it. Should it free `name`?**
No, because it only borrowed it. The caller still owns it.

**Where do you write down that the caller must free the result?**
In a comment above the function. C has no way to say it in code, so say it in words, where
people will look.

**`team_destroy` frees the struct and then frees `team->players`. What is wrong?**
It reads `team` after it was freed. Free the parts first, and the struct last.

## Chapter 4: Leaks and Use-After-Free

**A function has `malloc` at the top and `free` at the bottom, with `if (bad) { return 0; }`
between them. What is the risk?**
The early return skips the `free`, and the block leaks. Every way out has to give the block
back.

**You set `p = NULL;` right after `free(p);`. What does that gain you?**
A later use of `p` crashes right away instead of reading old memory. A crash at the real
mistake is easy to find.

**On a Mac, AddressSanitizer says nothing, but your program's memory keeps growing. What
should you try?**
Run it under `leaks` to see where the lost blocks came from. Then work out who owned them.
