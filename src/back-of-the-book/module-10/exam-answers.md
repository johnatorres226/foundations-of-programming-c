# Module 10 — Multi-File Projects — Exam Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

## Chapter 1: Splitting Code Into Files

**Which is the best subject for a file?**
"Loading and saving the list". It is one subject, and it is easy to say.

**Why does a call to a function in another file need a prototype?**
The compiler reads each file on its own. The prototype tells it how to call the function.

**When is a good time to split a file?**
When you can see separate subjects in it. The groups tell you where to cut.

## Chapter 2: Header Files

**What is the difference between `#include "pets.h"` and `#include <stdio.h>`?**
`" "` is for your own headers, and `< >` is for C's. They differ in where the preprocessor
looks first.

**Why should `pets.c` include `pets.h`?**
So that the compiler can compare the two. It will tell you if one has changed and the other
has not.

**A helper is used only inside `pets.c`. What should you do with it?**
Make it `static`, and leave it out of the header. Then nobody else can depend on it.

## Chapter 3: The Preprocessor

**`#define ADD(a, b) a + b`. What is `ADD(1, 2) * 3`?**
7. It becomes `1 + 2 * 3`, and the multiplication goes first.

**How do you define `DEBUG` without changing the file?**
`cc -DDEBUG prog.c`. `-D` and then the name.

**What is a good reason to write a macro with parameters?**
You need the line where it was used. That is how `assert` works.

## Chapter 4: Compiling and Linking

**"Duplicate symbol `_limit`". What does it mean?**
Two files define `limit`. Look for a definition inside a header.

**Why compile to `.o` files, and link afterwards?**
Only changed files are compiled again. The other object files can be used as they are.

**How do two files share one global variable?**
Define it in one `.c` file, and put `extern` in the header. One definition, and one promise.

## Chapter 5: Writing a Makefile

**What does `make` do if you give it no target?**
It makes the first target in the file. So put the program first.

**You changed only `shapes.c`. What does a good makefile do?**
It compiles `shapes.c` and links. Everything else is still good.

**In a recipe, what does `$@` stand for?**
The target. `-o $@` gives the output the name of the target.
