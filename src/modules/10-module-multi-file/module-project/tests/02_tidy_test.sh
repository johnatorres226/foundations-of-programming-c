# Module 10 project — A Library Others Can Use
# Tests the whole project: the library, a program that uses it, and a Makefile.
grep -q TODO Makefile && { echo "TODO: write the Makefile, and main.c" >&2; exit 1; }
say() { echo "$*" >&2; exit 1; }
[ -f textkit.c ] && [ -f textkit.h ] || say "copy your textkit.c and textkit.h into this folder"
grep -q 'include "textkit.h"' main.c || say "main.c should include textkit.h"
grep -q '^%\.o' Makefile || say "use a pattern rule in the Makefile"
make CC="$CC" >/dev/null || say "make did not succeed"
out=$(printf '  the_old_man_and_the_sea  \n\n   \nA SHORT history' | ./tidy) || say "tidy did not finish well"
want="The Old Man And The Sea (6)
A Short History (3)"
[ "$out" = "$want" ] || { echo "expected:" >&2; echo "$want" >&2; echo "got:" >&2; echo "$out" >&2; exit 1; }
make -q CC="$CC" || say "a second make should have nothing to do"
make clean >/dev/null || say "make clean did not succeed"
[ ! -f tidy ] && [ ! -f textkit.o ] || say "make clean should remove tidy and the .o files"
