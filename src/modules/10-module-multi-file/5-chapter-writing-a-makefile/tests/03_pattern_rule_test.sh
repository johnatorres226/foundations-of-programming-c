# Module 10, Chapter 10.5 — Writing a Makefile
# Tests a Makefile with variables, one pattern rule, and a clean target.
say() { echo "$*" >&2; exit 1; }
grep -q '^%\.o *: *%\.c' Makefile || say "write one pattern rule, %.o: %.c, in place of the three"
make >/dev/null || say "make did not succeed"
[ "$(./app)" = "7 12" ] || say "./app should print: 7 12"
make -q || say "a second make should have nothing to do"
make clean >/dev/null || say "make clean did not succeed"
[ ! -f app ] && [ ! -f main.o ] && [ ! -f add.o ] || say "make clean should remove app and the .o files"
[ -f main.c ] || say "make clean removed your code!"
make >/dev/null && touch clean && make clean >/dev/null
[ ! -f app ] || say "a file named clean stops your rule. Add .PHONY"
rm -f clean
make CFLAGS=-DNO_SUCH_THING | grep -q NO_SUCH_THING || say "use \$(CFLAGS) in the recipe"
