# Module 10, Chapter 10.5 — Writing a Makefile
# Exercise: fix a Makefile that does not notice when a header changes.
#
# Check your work with:
#   make check-mine CHAPTER=10-module-multi-file/5-chapter-writing-a-makefile

CC = cc
CFLAGS = -std=c17 -Wall -Wextra -Werror

app: main.o price.o
	$(CC) $(CFLAGS) main.o price.o -o app

main.o: main.c price.h
	$(CC) $(CFLAGS) -c main.c

price.o: price.c
	$(CC) $(CFLAGS) -c price.c
