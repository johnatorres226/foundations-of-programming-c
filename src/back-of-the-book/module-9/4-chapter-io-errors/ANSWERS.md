# Chapter 9.4 — Handling I/O Errors — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**Why check the result of `fclose` after an important save?**
The last data is written then, and may fail. Until `fclose` succeeds, the save is not
finished.

**What does `perror("data.txt")` do?**
It prints your text and the reason to `stderr`. Something like `data.txt: Permission
denied`.

**When should you read `errno`?**
Right after a function has failed. Later calls may change it, and it means nothing after a
success.

**Why write to a second file and then rename it?**
If it fails halfway, the old file is whole. The swap happens only when the new file is
complete.
