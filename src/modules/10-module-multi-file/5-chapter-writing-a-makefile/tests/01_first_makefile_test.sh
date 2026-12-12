# Module 10, Chapter 10.5 — Writing a Makefile
# Tests a Makefile that builds a program from two .c files.
grep -q TODO Makefile && { echo "TODO: write the rules in Makefile" >&2; exit 1; }
say() { echo "$*" >&2; exit 1; }
make >/dev/null || say "make did not succeed"
[ "$(./app)" = 20 ] || say "./app should print 20"
[ -f main.o ] && [ -f shapes.o ] || say "build main.o and shapes.o first, and then link them"
make -q || say "a second make should have nothing to do"
touch -t 203001010000 shapes.h
make -n | grep -q 'main\.c' || say "main.o should be rebuilt when shapes.h changes"
make -n | grep -q 'shapes\.c' || say "shapes.o should be rebuilt when shapes.h changes"
