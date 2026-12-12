# Chapter 4.4 — The `string.h` Toolkit — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**`char name[30] = "Grace";`. What do `strlen(name)` and `sizeof(name)` give?**
5 and 30. Five letters of text, in an array with room for 30.

**What does `strcmp("cat", "cat")` return?**
0, because there is no difference. That is why you always write `== 0`.

**Why is `strcpy(small, from_user)` dangerous?**
It copies until the marker, even past the end of `small`. It does not know how much room
there is, so long text overwrites other memory.

**You call `strncpy(to, from, 8)`, and `from` has 20 letters. What do you have to do next?**
Put a `'\0'` in the last box yourself. When the text is too long, `strncpy` does not add
one.
