# Module 4 — Arrays & Strings — Exam Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

## Chapter 1: Arrays

**`int a[6] = {1, 2};`. What is `a[5]`?**
0. Elements you leave out of the list become 0.

**Which index is out of bounds for `int a[100]`?**
100. The indexes stop at 99.

**Your program reads `a[50]` from a 10-element array. It prints a number and carries on.
What can you say about it?**
It has a bug, even though it looked fine. It read memory that is not part of the array. Next
time it may crash or print something else.

## Chapter 2: Arrays and Loops

**What does this return? `for (int i = 0; i < size; i++) { if (a[i] == x) { return i; } }
return -1;`**
The position of the first `x`, or -1. This is the search pattern.

**`sizeof(a) / sizeof(a[0])` gives the number of elements. Where does it work?**
In the function where the array was made. In any other function, it gives a wrong answer.

**An array has room for 50 names, and 12 are filled in. What should your loop's limit be?**
12, kept in a separate count. Loop over the boxes in use, not over all the room.

## Chapter 3: Strings Are Arrays

**What is stored at the end of every string in C?**
`'\0'`. It marks the end for every function that reads the string.

**`char s[] = "stop"; s[2] = '\0';`. What does `printf("%s", s)` show?**
st. Two letters, then the marker.

**You want to store a word of up to 15 letters. How big should the array be?**
16. 15 letters and the marker.

## Chapter 4: The string.h Toolkit

**How do you check that `a` and `b` hold the same text?**
`if (strcmp(a, b) == 0)`. 0 means there is no difference.

**`char to[8];`. Which text can you safely copy into it with `strcpy`?**
`"morning"`. 7 letters and the marker make 8.

**What is the trap in `strncpy`?**
It may leave out the `'\0'` when the text is too long. Put the marker in the last box
yourself.

## Chapter 5: Multi-dimensional Arrays

**Which one is the value in the second row, third column of `g`?**
`g[1][2]`. The second row is 1, and the third column is 2.

**In a nested loop, the outer variable is `r` and the inner one is `c`. Which changes
faster?**
`c`, because the inner loop runs fully for each `r`. `r` waits until the inner loop is done.

**`int g[3][4]`. Where is `g[1][0]` in memory?**
Right after `g[0][3]`. Row 1 starts where row 0 ends.
