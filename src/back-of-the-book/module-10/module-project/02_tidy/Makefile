# Module 10 project — A Library Others Can Use
# Reference solution for exercises/02_tidy/
# One approach among many — see PRD.md §10.

CC = cc
CFLAGS = -std=c17 -Wall -Wextra -Werror -g

tidy: main.o textkit.o
	$(CC) $(CFLAGS) $^ -o $@

%.o: %.c textkit.h
	$(CC) $(CFLAGS) -c $< -o $@

.PHONY: clean
clean:
	rm -f tidy *.o
