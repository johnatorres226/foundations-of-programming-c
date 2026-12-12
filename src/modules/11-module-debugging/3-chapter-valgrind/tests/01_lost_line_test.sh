# Module 11, Chapter 11.3 — Valgrind and Memory Profiling
# Tests fix a leak inside a loop. The output stays the same.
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
[ "$out" = "tea! cake! juice! " ] || { echo "it should print: tea! cake! juice!" >&2; exit 1; }
