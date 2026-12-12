# Module 10, Chapter 10.5 — Writing a Makefile
# Reference solution for exercises/02_stale_build/
# One approach among many — see PRD.md §10.

CC = cc
CFLAGS = -std=c17 -Wall -Wextra -Werror

app: main.o price.o
	$(CC) $(CFLAGS) main.o price.o -o app

main.o: main.c price.h
	$(CC) $(CFLAGS) -c main.c

price.o: price.c price.h
	$(CC) $(CFLAGS) -c price.c
