# Capstone — Flash Cards
# Tests the finished project: a Makefile, your own test, and no leaks.
grep -q TODO *.c Makefile && { echo "TODO: milestone 5, write the Makefile and deck_test.c" >&2; exit 1; }
say() { echo "$*" >&2; exit 1; }
make CC="$CC" >/dev/null || say "make did not succeed"
[ -x cards ] || say "make should build cards"
make -q CC="$CC" || say "a second make should have nothing to do"
touch -t 203001010000 deck.h
make -q CC="$CC" && say "when deck.h changes, the files that use it should be built again"
[ "$(grep -c 'assert(' deck_test.c)" -ge 10 ] || say "deck_test.c should have at least ten asserts"
make test CC="$CC" >/dev/null || say "make test did not succeed"
make clean >/dev/null || say "make clean did not succeed"
[ ! -f cards ] && [ ! -f deck_test ] && [ ! -f deck.o ] || say "make clean should remove everything that was built"
[ -f deck.c ] || say "make clean removed your code!"


session='add a = b\nadd c = d\nadd e = f\nstudy 2\nb\nwrong\nremove 2\nstar 1\nfind e\nsave\nadd g = h\nstudy 9\nb\nf\nh\nquit\n'
srcs="main.c commands.c study.c storage.c deck.c"
$CC $CFLAGS $srcs -o try || exit 1
printf '%b' "$session" | ./try c.txt >/dev/null 2>report || { cat report >&2; exit 1; }
[ -s report ] && { cat report >&2; exit 1; }
if command -v leaks >/dev/null; then
    $CC -std=c17 -Wall -Wextra -Werror -g $srcs -o plain || exit 1
    printf '%b' "$session" >input
    leaks -quiet --atExit -- ./plain c.txt <input >report 2>&1 || say "some memory is never freed"
fi
exit 0
