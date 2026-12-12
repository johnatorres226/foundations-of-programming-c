# Content plan

How much each chapter may hold, worked out from the goal in `SYLLABUS.md` and how hard its
ideas are. `make check-content` reads the chapter tables below and fails a chapter that goes
over.

**Word counts are ceilings, not targets.** A chapter is done when a learner can do its
exercises and pass its quiz. Cut first, then count. Coming in well under is normal.

**Only the chapter ceiling is enforced.** A module's level is the starting point for its
chapters, and its total is a sum for planning. Never use words left over from one chapter in
another.

## How a budget is worked out

| Level | Words per idea | Each idea gets |
|---|---|---|
| ●○○ | 200 | One example. A warning only if there is a common trap. |
| ●●○ | 300 | The same, plus a second example if it needs one. |
| ●●● | 450 | The same, plus a diagram where memory or threads are involved. |

**Chapter budget = ideas × words per idea + 300** for Big Picture and Zoom Out together.

- An idea is one `<h3>` under How It Works. Six at most.
- The budget covers the whole chapter, so a hard idea can borrow from an easy one.
- Code and terminal text count. Diagrams and stepper narration do not.
- A paragraph stays only if the learner needs it for this chapter's goal, exercises, or quiz.
- A chapter starts at its module's level. **Bold** marks the ones moved up or down.

Other content, per chapter or module:

- **Homework:** at most 120 words per exercise, hints included.
- **Quiz:** one question per idea, and at least four.
- **Exam:** three questions per chapter in the module.
- **Project:** one page, at most 500 words.

## Summary

| Module | Level | Chapters | Ideas | Words | Quiz questions | Exam questions |
|---|---|---|---|---|---|---|
| 0 What Is C? | ●○○ | 4 | 17 | 4,600 | — | — |
| 1 Basics | ●○○ | 5 | 25 | 6,500 | 26 | 15 |
| 2 Control Flow | ●○○ | 4 | 21 | 5,400 | 21 | 12 |
| 3 Functions & Scope | ●●○ | 4 | 15 | 6,300 | 16 | 12 |
| 4 Arrays & Strings | ●●○ | 5 | 20 | 7,500 | 20 | 15 |
| 5 Pointers | ●●● | 5 | 18 | 9,600 | 20 | 15 |
| 6 Structs, Enums, Unions | ●●○ | 4 | 13 | 4,800 | 16 | 12 |
| 7 Dynamic Memory | ●●● | 4 | 15 | 7,500 | 17 | 12 |
| 8 Memory Deep Dive | ●●● | 4 | 13 | 7,050 | 16 | 12 |
| 9 Files & I/O | ●●○ | 4 | 14 | 5,100 | 16 | 12 |
| 10 Multi-File Projects | ●●○ | 5 | 18 | 6,600 | 20 | 15 |
| 11 Debugging & Tooling | ●●● | 4 | 13 | 6,150 | 16 | 12 |
| 12 Concurrency I | ●●● | 4 | 16 | 7,950 | 17 | 12 |
| 13 Concurrency II | ●●● | 4 | 12 | 6,150 | 16 | 12 |
| 14 Advanced | ●●● | 5 | 19 | 8,450 | 20 | 15 |
| **Total** | | **65** | **249** | **99,650** | **257** | **183** |

## Where the words go

| Chapter level | Chapters | Words | Share of words | Average ceiling |
|---|---|---|---|---|
| ●○○ | 17 | 20,300 | 20% | 1,194 |
| ●●○ | 24 | 33,000 | 33% | 1,375 |
| ●●● | 24 | 46,350 | 47% | 1,931 |

## Chapters

Every chapter needs at least one stepper or predict question. "Stepper" means one is required,
because values change as the code runs.

### Module 0: What Is C? ●○○

| # | Chapter | Level | Ideas | Words | Needs | Ex |
|---|---|---|---|---|---|---|
| 0.1 | What a Program Actually Is | ●○○ | What a CPU does; Source code and machine code; Compiled and interpreted; What C gives you and what it costs | 1,100 | predict | — |
| 0.2 | The Story of C | ●○○ | From B to C; Rewriting Unix in C; Why C and Unix spread together; Where C runs today | 1,100 | predict | — |
| 0.3 | The Versions of C | ●○○ | The versions and what each changed (one table); C23, the current standard; Why this course uses C17 | 900 | predict | — |
| 0.4 | Set Up Your Machine | ●○○ | Get the course files; Use a terminal; Install a compiler (macOS, Linux, or Windows); Pick an editor; Compile and run your first program; Check the install | 1,500 | predict | — |

### Module 1: Basics ●○○

| # | Chapter | Level | Ideas | Words | Needs | Ex |
|---|---|---|---|---|---|---|
| 1.1 | Your First Program, Line by Line | ●○○ | `#include`; `main` and its braces; `printf` and `\n`; `return 0`; The compile command | 1,300 | predict | 3 |
| 1.2 | How C Becomes a Program | ●○○ | Preprocess: `#define`; Macros with parameters; `#if` and `#else`; Compile and assemble; Link; Filling in a function | 1,500 | predict | 3 |
| 1.3 | Variables and Types | ●○○ | Declaring a variable; `int` and whole-number division; `char`; `float` and `double`; `sizeof`; Limits and wraparound | 1,500 | stepper | 4 |
| 1.4 | Getting Input and Showing Output | ●○○ | `printf` specifiers; Width and precision; `scanf` and the `&`; The leftover newline; Reading a line with `fgets` | 1,300 | stepper | 4 |
| 1.5 | When Things Break | ●○○ | Reading a compiler error; Stopping at a breakpoint; Running with AddressSanitizer | 900 | predict | 3 |

### Module 2: Control Flow ●○○

| # | Chapter | Level | Ideas | Words | Needs | Ex |
|---|---|---|---|---|---|---|
| 2.1 | Making Decisions | ●○○ | `if`; `else`; `else if`, and why order matters; Zero is false; `=` and `==` | 1,300 | predict | 4 |
| 2.2 | Combining Conditions | ●○○ | `&&`; `\|\|`; `!`; Short-circuit, and how it keeps you safe; Which one goes first | 1,300 | predict | 4 |
| 2.3 | Repeating Work | ●○○ | `while`; `do`/`while`; `for`; Choosing a loop; Off-by-one; Loops that never stop | 1,500 | stepper | 5 |
| 2.4 | Choosing Many Paths | ●○○ | `switch`; Fall-through and `break`; Grouping cases on purpose; `break` in a loop; `continue` | 1,300 | stepper | 4 |

### Module 3: Functions & Scope ●●○

| # | Chapter | Level | Ideas | Words | Needs | Ex |
|---|---|---|---|---|---|---|
| 3.1 | Writing Your Own Functions | ●●○ | Defining and calling a function; Parameters; Returning a value; C passes a copy | 1,500 | stepper | 4 |
| 3.2 | Declaration vs Definition | ●●○ | Why order matters; Prototypes: declaration and definition; Reading the "implicit declaration" error | 1,200 | predict | 3 |
| 3.3 | Scope and Lifetime | ●●○ | Local variables and where they end; Globals, and why they are risky; `static`; Shadowing | 1,500 | stepper | 4 |
| 3.4 | Recursion | **●●●** | Base case and recursive case; The call stack; When there is no base case; Recursion or a loop? | 2,100 | stepper | 4 |

### Module 4: Arrays & Strings ●●○

| # | Chapter | Level | Ideas | Words | Needs | Ex |
|---|---|---|---|---|---|---|
| 4.1 | Arrays | ●●○ | Declaring and filling an array; Indexes start at 0; Side by side in memory; C does not check bounds | 1,500 | stepper | 4 |
| 4.2 | Arrays and Loops | ●●○ | Walking an array with `for`; Tracking the length; Sum, largest, and search; Passing an array and its length | 1,500 | stepper | 4 |
| 4.3 | Strings Are Arrays | ●●○ | A string is a `char` array; The null terminator; Walking a string; Leaving room for the terminator | 1,500 | stepper | 4 |
| 4.4 | The `string.h` Toolkit | ●●○ | `strlen`; `strcmp`; `strcpy` and running out of room; `strncpy` and its trap | 1,500 | stepper | 5 |
| 4.5 | Multi-dimensional Arrays | ●●○ | Rows and columns; Nested loops; How rows sit in memory; Passing a 2D array | 1,500 | stepper | 4 |

### Module 5: Pointers ●●●

| # | Chapter | Level | Ideas | Words | Needs | Ex |
|---|---|---|---|---|---|---|
| 5.1 | What a Pointer Is | ●●● | Addresses and `&`; Declaring a pointer, and reading it out loud; Following a pointer with `*`; `NULL` | 2,100 | stepper | 4 |
| 5.2 | Pointers and Functions | ●●● | Why a copy is not enough; Passing an address; Giving back more than one result | 1,650 | stepper | 4 |
| 5.3 | Pointer Arithmetic | ●●● | `p + 1` moves by the size of the type; Walking an array with a pointer; Distance between two pointers; Staying in bounds | 2,100 | stepper | 4 |
| 5.4 | Pointers and Arrays | ●●● | An array turns into a pointer; `a[i]` and `*(a + i)`; Why `sizeof` changes inside a function | 1,650 | stepper | 4 |
| 5.5 | Pointers to Pointers, and `const` | ●●● | A pointer to a pointer; Changing the caller's pointer; `const` data and `const` pointers; `const` in parameters | 2,100 | stepper | 4 |

### Module 6: Structs, Enums, Unions ●●○

| # | Chapter | Level | Ideas | Words | Needs | Ex |
|---|---|---|---|---|---|---|
| 6.1 | Structs | ●●○ | Defining a struct; Setting and reading fields; Copying a struct; An array of structs | 1,500 | stepper | 4 |
| 6.2 | Structs and Pointers | ●●○ | A pointer to a struct, and `->`; By value or by pointer; `const` struct pointers | 1,200 | stepper | 4 |
| 6.3 | Enums | **●○○** | Defining an enum; Enums with `switch`; Why they beat bare integers | 900 | predict | 3 |
| 6.4 | Unions and `typedef` | ●●○ | What a union shares; Tagging a union; `typedef` | 1,200 | stepper | 4 |

### Module 7: Dynamic Memory ●●●

| # | Chapter | Level | Ideas | Words | Needs | Ex |
|---|---|---|---|---|---|---|
| 7.1 | Why Dynamic Memory | **●●○** | What the stack cannot do; What the heap is; When to allocate | 1,200 | predict | 3 |
| 7.2 | `malloc`, `calloc`, `realloc`, `free` | ●●● | `malloc` and asking for the right size; Checking for failure; `free`; `calloc`; `realloc` | 2,550 | stepper | 5 |
| 7.3 | Ownership | ●●● | Who frees it?; Returning memory the caller must free; Create and destroy pairs | 1,650 | stepper | 4 |
| 7.4 | Leaks and Use-After-Free | ●●● | Making a leak; Use-after-free; Freeing twice; Reading the report | 2,100 | stepper | 4 |

### Module 8: Memory Deep Dive ●●●

| # | Chapter | Level | Ideas | Words | Needs | Ex |
|---|---|---|---|---|---|---|
| 8.1 | How Memory Is Laid Out | ●●● | The four regions; Stack and heap: who cleans up; Where does this variable live? | 1,650 | stepper | 3 |
| 8.2 | Alignment and Padding | ●●● | Alignment; Padding; Reordering fields | 1,650 | predict | 4 |
| 8.3 | Lifetime and Dangling Pointers | ●●● | Lifetime is not scope; Returning a local's address; Pointers left over after `free` | 1,650 | stepper | 4 |
| 8.4 | Undefined Behavior Around Memory | ●●● | What "undefined" means; The common memory mistakes; Why the compiler may do anything; Catching it with sanitizers | 2,100 | predict | 4 |

### Module 9: Files & I/O ●●○

| # | Chapter | Level | Ideas | Words | Needs | Ex |
|---|---|---|---|---|---|---|
| 9.1 | Streams | **●○○** | The three streams; Why errors go to `stderr`; Redirecting a stream | 900 | predict | 3 |
| 9.2 | Reading and Writing Text Files | ●●○ | Opening and closing; Writing with `fprintf`; Reading lines with `fgets`; Knowing when the file ends | 1,500 | predict | 5 |
| 9.3 | Binary Files | ●●○ | Text and binary; `fwrite`; `fread`; Why a file may not move between machines | 1,500 | predict | 4 |
| 9.4 | Handling I/O Errors | ●●○ | Checking every return value; `errno` and `perror`; Failing safely | 1,200 | predict | 4 |

### Module 10: Multi-File Projects ●●○

| # | Chapter | Level | Ideas | Words | Needs | Ex |
|---|---|---|---|---|---|---|
| 10.1 | Splitting Code Into Files | **●○○** | When one file is too many lines; What belongs together; Calling across files | 900 | predict | 3 |
| 10.2 | Header Files | ●●○ | What goes in a header; Include guards; `.h` or `.c`?; Keeping a function private with `static` | 1,500 | predict | 4 |
| 10.3 | The Preprocessor | ●●○ | `#ifdef`; Macro traps; Macro or function? | 1,200 | predict | 4 |
| 10.4 | Compiling and Linking Many Files | ●●○ | Compiling one file at a time; "Undefined symbol"; "Duplicate symbol"; Sharing a variable with `extern` | 1,500 | predict | 4 |
| 10.5 | Writing a Makefile | ●●○ | Targets, prerequisites, and recipes; Rebuilding only what changed; Variables; Pattern rules and `clean` | 1,500 | predict | 3 |

### Module 11: Debugging & Tooling ●●●

| # | Chapter | Level | Ideas | Words | Needs | Ex |
|---|---|---|---|---|---|---|
| 11.1 | Using a Debugger Properly | ●●● | Breakpoints and stepping; Looking at memory; Watchpoints; Reading a backtrace | 2,100 | predict | 4 |
| 11.2 | Sanitizers in Depth | ●●● | Reading an AddressSanitizer report; UndefinedBehaviorSanitizer; What sanitizers cannot see | 1,650 | predict | 4 |
| 11.3 | Valgrind and Memory Profiling | **●●○** | Running under valgrind; Reading the report; Valgrind or a sanitizer? | 1,200 | predict | 3 |
| 11.4 | Writing Tests for C | **●●○** | Testing with `assert`; Picking cases that find bugs; A small test harness | 1,200 | predict | 4 |

### Module 12: Concurrency I ●●●

| # | Chapter | Level | Ideas | Words | Needs | Ex |
|---|---|---|---|---|---|---|
| 12.1 | Why Concurrency | **●●○** | Processes and threads; When threads help; When they do not | 1,200 | predict | 3 |
| 12.2 | Creating Threads with pthreads | ●●● | Creating and joining; Passing data in; Getting a result out; The shared loop variable trap | 2,100 | predict | 4 |
| 12.3 | Race Conditions | ●●● | A program with a wrong answer; Why `count++` is three steps; How two threads overlap; Finding it with ThreadSanitizer | 2,100 | stepper | 4 |
| 12.4 | Mutexes and Condition Variables | ●●● | Locking and unlocking; What to protect; Waiting on a condition variable; Waking a waiting thread; Why the wait sits in a loop | 2,550 | stepper | 5 |

### Module 13: Concurrency II ●●●

| # | Chapter | Level | Ideas | Words | Needs | Ex |
|---|---|---|---|---|---|---|
| 13.1 | The Memory Model | ●●● | When one thread sees another's write; Reordering; Why "it worked" proves nothing | 1,650 | stepper | 3 |
| 13.2 | Atomics | ●●● | An atomic counter; Loading and storing; What atomics do not protect | 1,650 | predict | 4 |
| 13.3 | Deadlock and Lock Ordering | ●●● | Two threads, two locks; The lock ordering rule; Finding a deadlock | 1,650 | stepper | 4 |
| 13.4 | C11 `threads.h` | **●●○** | From pthreads to `threads.h`; Checking if it is available; Why it is rare | 1,200 | predict | 3 |

### Module 14: Advanced ●●●

| # | Chapter | Level | Ideas | Words | Needs | Ex |
|---|---|---|---|---|---|---|
| 14.1 | Bit Manipulation | **●●○** | Binary and hex; `&`, `\|`, `^`, `~`; Shifting; Setting, clearing, and testing flags | 1,500 | stepper | 5 |
| 14.2 | Function Pointers | ●●● | Declaring a function pointer; Calling through it; Callbacks; Dispatch tables | 2,100 | stepper | 4 |
| 14.3 | Undefined Behavior in Depth | ●●● | The main kinds of undefined behavior; Overflow and shifts; What the optimizer assumes; Defending your code | 2,100 | predict | 4 |
| 14.4 | Performance | ●●● | Measure first; Why memory order matters; Reading a profiler | 1,650 | predict | 4 |
| 14.5 | Where to Go Next | **●○○** | Systems; Embedded; C++; Rust | 1,100 | predict | — |
