# Module 10, Chapter 10.1 — Splitting Code Into Files
# Tests split a program that has everything in main.c. The text functions move to text.c.
[ -f text.c ] || { echo "there is no text.c yet" >&2; exit 1; }
grep -q 'count_char(.*{' text.c && grep -q 'shout(.*{' text.c ||
    { echo "count_char() and shout() should be in text.c" >&2; exit 1; }
grep -q 'count_char(.*{\|shout(.*{' main.c && { echo "main.c still has a function that moved" >&2; exit 1; }
grep -q 'include "text.c"' main.c && { echo "do not include a .c file" >&2; exit 1; }
$CC $CFLAGS *.c -o try || exit 1
out=$(./try)
[ "$out" = "BANANA has 3 A" ] || { echo "it should print: BANANA has 3 A" >&2; echo "it prints:       $out" >&2; exit 1; }
