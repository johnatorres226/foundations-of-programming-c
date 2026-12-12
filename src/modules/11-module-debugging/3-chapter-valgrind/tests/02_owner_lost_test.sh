# Module 11, Chapter 11.3 — Valgrind and Memory Profiling
# Tests fix a leak where the owner is freed, and the things it owns are not.
leak_check() {
    if command -v leaks >/dev/null; then
        $CC -std=c17 -Wall -Wextra -Werror -g *.c -o try || exit 1
        leaks -quiet --atExit -- ./try >report 2>&1 || { grep -iE 'leak' report >&2; return 1; }
    else
        $CC $CFLAGS *.c -o try || exit 1
        ./try >/dev/null 2>report || { cat report >&2; return 1; }
    fi
}
leak_check || { echo "some memory is never freed" >&2; exit 1; }
$CC $CFLAGS *.c -o try || exit 1
out=$(./try) || exit 1
[ "$out" = "Rex is 4
Mia is 9" ] || { echo "it should print: Rex is 4, and Mia is 9" >&2; exit 1; }
