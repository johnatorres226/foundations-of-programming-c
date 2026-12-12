# Module 10, Chapter 10.3 — The Preprocessor
# Tests CHECK(), a macro that reports the line where a check failed.
grep -q TODO check.c && { echo "TODO: write the CHECK macro in check.c" >&2; exit 1; }
$CC $CFLAGS check.c -o try || exit 1
out=$(./try)
a=$(grep -n 'CHECK(2 + 2 == 5)' check.c | cut -d: -f1)
b=$(grep -n 'CHECK(1 > 3)' check.c | cut -d: -f1)
want="line $a: 2 + 2 == 5
line $b: 1 > 3
2 failed"
[ "$out" = "$want" ] || { echo "expected:" >&2; echo "$want" >&2; echo "got:" >&2; echo "$out" >&2; exit 1; }
