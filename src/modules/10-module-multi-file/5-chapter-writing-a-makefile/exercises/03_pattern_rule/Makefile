# Module 10, Chapter 10.5 — Writing a Makefile
# Exercise: a Makefile with variables, one pattern rule, and a clean target.
#
# Check your work with:
#   make check-mine CHAPTER=10-module-multi-file/5-chapter-writing-a-makefile

app: main.o add.o times.o
	cc -std=c17 -Wall -Wextra -Werror main.o add.o times.o -o app

main.o: main.c math2.h
	cc -std=c17 -Wall -Wextra -Werror -c main.c

add.o: add.c math2.h
	cc -std=c17 -Wall -Wextra -Werror -c add.c

times.o: times.c math2.h
	cc -std=c17 -Wall -Wextra -Werror -c times.c
