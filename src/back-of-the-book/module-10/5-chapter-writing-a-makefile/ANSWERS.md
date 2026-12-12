# Chapter 10.5 — Writing a Makefile — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**In `app: main.o shapes.o`, what are `main.o` and `shapes.o`?**
Prerequisites. They must be up to date before `app` can be made.

**How does `make` decide that a file is out of date?**
A prerequisite is newer than it. It compares the times of the files.

**`make` says `missing separator`. What is wrong?**
The recipe does not start with a tab. `make` insists on a tab.

**Why write `.PHONY: clean`?**
`clean` is a job and not a file. Without it, a file called `clean` would stop the rule.
