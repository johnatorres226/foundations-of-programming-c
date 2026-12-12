# Chapter 4.5 — Multi-dimensional Arrays — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**In `int seats[5][8]`, what do the two numbers mean?**
5 rows, each with 8 columns. The row always comes first.

**A nested loop covers 3 rows and 4 columns. How many times does the innermost line run?**
12. 4 columns for each of 3 rows.

**How is `int g[2][3]` laid out in memory?**
Row by row, in one line: all of row 0, then all of row 1. That is why the end of one row
touches the start of the next.

**Why must a function write `int g[][3]`, with the 3 filled in?**
C needs the row length to work out where each row starts. To reach row `r`, it skips `r`
times 3 elements.
