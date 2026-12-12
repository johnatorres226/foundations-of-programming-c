# Chapter 7.3 — Ownership — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**What does it mean to own a block of memory?**
It is your job to free it. Each block has one owner, and that owner frees it once.

**`char *copy_text(const char *text);` returns a new string. Who frees what?**
The caller frees the new one, and still owns `text`. `text` was only borrowed, and the new
string was handed over.

**In a destroy function, why free the parts before the struct?**
After the struct is freed, you may not read its pointers. The struct holds the only way to
reach the parts.

**A create function needs two blocks. The first `malloc` works, and the second fails. What
should it do?**
Free the first block, and then return `NULL`. When it fails, it should leave nothing behind.
