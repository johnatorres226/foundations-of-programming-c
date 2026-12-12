# Module 1 — Basics — Exam Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

## Chapter 1: Your First Program, Line by Line

**Where does a C program start running?**
At `main`, wherever it is in the file. The computer looks for `main` and begins there.

**What does `printf("a\nb\n");` show?**
`a` and `b` on separate lines. Each `\n` ends a line.

**What does `return 0;` in `main` say?**
The program finished and all went well. Zero means success. Any other number means something
went wrong.

## Chapter 2: How C Becomes a Program

**Put the four jobs in order.**
Preprocess, compile, assemble, link. Edit the text, check the C, make machine code, join the
pieces.

**`#define DOZEN 12` is at the top of a file. What does the compiler see where you wrote
`DOZEN`?**
`12`. The preprocessor has already swapped the text.

**The build says "undefined symbol: add". Which job is complaining, and why?**
The linker, because nobody supplied the code for `add`. Your code uses `add`, and the linker
could not find it anywhere.

## Chapter 3: Variables and Types

**What is in `x` after `int x = 9 / 4;`?**
2. C drops everything after the point.

**You need to store the price 4.75. Which type fits?**
`double`. It holds numbers with a decimal part.

**An `unsigned char` holds 255, and you add 1. What does it hold now?**
0. Unsigned types wrap around.

## Chapter 4: Getting Input and Showing Output

**Which line prints the `double` named `cost` with two decimals?**
`printf("%.2f\n", cost);`. `.2` means two decimals, and `f` is for a `double`.

**Why is there an `&` in `scanf("%d", &age)`?**
`scanf` needs to know where `age` is, so it can fill it. `&age` is the address of the box.

**You read a number with `%d`, then one character with `%c`. The character comes out as a
new line. How do you fix it?**
Put a space before it, as in `" %c"`. The space skips any blanks that are waiting, including
the leftover new line.

## Chapter 5: When Things Break

**The compiler prints nine errors. What do you do first?**
Fix the first one, then compile again. One mistake can cause many messages, and they often
vanish together.

**Your program builds and runs, but the total is wrong. Which tool helps you watch the total
change?**
A debugger, with a breakpoint where the total is updated. You can stop there and print the
value each time.

**What does AddressSanitizer catch?**
Uses of memory that your program should not touch. It watches each read and write while the
program runs.
