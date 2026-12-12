# Module 10, Chapter 10.5 — Writing a Makefile
# Reference solution for exercises/03_pattern_rule/
# One approach among many — see PRD.md §10.

CC = cc
CFLAGS = -std=c17 -Wall -Wextra -Werror

app: main.o add.o times.o
	$(CC) $(CFLAGS) $^ -o $@

%.o: %.c math2.h
	$(CC) $(CFLAGS) -c $< -o $@

.PHONY: clean
clean:
	rm -f app *.o
