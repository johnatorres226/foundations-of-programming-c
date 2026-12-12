# Module 9 — Files & I/O — Exam Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

## Chapter 1: Streams

**What are the three streams that every program starts with?**
`stdin`, `stdout`, and `stderr`. Input, output, and errors.

**You run `./convert < in.txt > out.txt`. Where does `fprintf(stderr, "done\n")` show up?**
On the screen. `>` moves only `stdout`. `stderr` stays where it was.

**Why does `fprintf` take a stream first?**
So that you can choose where the text goes. `printf` always picks `stdout`.

## Chapter 2: Reading and Writing Text Files

**You want to add a line to the end of a log file. Which mode do you use?**
`"a"`. It adds to the end, and it makes the file if it is not there.

**What is the right way to read all the lines of a file?**
`while (fgets(line, sizeof(line), f) != NULL)`. The read itself tells you when there is no
more.

**A program writes a file and crashes before `fclose`. What might you find in the file?**
Some of it, with the end missing. Writes are collected in memory and sent out in pieces.

## Chapter 3: Binary Files

**When is a text file the better choice?**
When people want to edit it by hand. They can open it in any editor.

**What does `fwrite(list, sizeof(list[0]), 50, f)` return if everything went well?**
50. It counts items.

**A `long` is saved with `fwrite` on a Mac and read with `fread` on Windows. What could go
wrong?**
It is 8 bytes on one, and 4 on the other. Pick types with a fixed size, such as `int32_t`,
and a fixed byte order.

## Chapter 4: Handling I/O Errors

**`fopen` returns `NULL`. How do you find out why?**
Look at `errno` right away. It holds the reason, until another call changes it.

**A save function writes to `data.tmp` and then renames it to `data.txt`. The disk fills up
halfway. What is in `data.txt`?**
The old data, unharmed. The rename never happened.

**A helper function cannot open a file. What should it usually do?**
Return a value that says it failed. The caller knows how much that file matters.
