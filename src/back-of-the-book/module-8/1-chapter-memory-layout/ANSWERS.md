# Chapter 8.1 — How Memory Is Laid Out — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**Where does a `static` variable inside a function live?**
In the static region, next to the globals. It is seen only in that function, but it lasts
for the whole run.

**`int *p = calloc(5, sizeof(*p));` is in `main`. Where is `p`?**
On the stack. `p` is a local variable. The five `int`s it points to are on the heap.

**What is the difference between `char *s = "tea";` and `char s[] = "tea";`?**
The first points at read-only text, and the second is your own copy. Only the second may be
changed.

**Which region do you have to clean up yourself?**
The heap. One `free` for every block.
