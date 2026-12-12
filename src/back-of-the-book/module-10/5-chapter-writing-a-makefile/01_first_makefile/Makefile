# Module 10, Chapter 10.5 — Writing a Makefile
# Reference solution for exercises/01_first_makefile/
# One approach among many — see PRD.md §10.

app: main.o shapes.o
	cc main.o shapes.o -o app

main.o: main.c shapes.h
	cc -std=c17 -Wall -Wextra -Werror -c main.c

shapes.o: shapes.c shapes.h
	cc -std=c17 -Wall -Wextra -Werror -c shapes.c
