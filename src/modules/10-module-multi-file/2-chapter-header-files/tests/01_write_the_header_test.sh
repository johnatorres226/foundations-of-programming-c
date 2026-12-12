# Module 10, Chapter 10.2 — Header Files
# Tests the missing header, temperature.h, for a file that is already written.
grep -q TODO temperature.h && { echo "TODO: write temperature.h" >&2; exit 1; }
grep -q '^#ifndef' temperature.h || { echo "temperature.h has no include guard" >&2; exit 1; }
$CC $CFLAGS *.c -o try || exit 1
out=$(./try)
want="Warmest at 14:00, 21.5 degrees
Average 18.0"
[ "$out" = "$want" ] || { echo "expected:" >&2; echo "$want" >&2; echo "got:" >&2; echo "$out" >&2; exit 1; }
