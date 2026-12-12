# Chapter 10.2 — Header Files — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**What does `#include "shapes.h"` do?**
It copies the text of that file to this spot. It is as plain as that.

**What does an include guard prevent?**
The same header being read twice in one file. The second time, everything in it is skipped.

**Where does the body of a function go?**
In a `.c` file. The header has only its prototype.

**What does `static` do in front of a function?**
It hides the function from other files. Use it for every helper that is not in the header.
