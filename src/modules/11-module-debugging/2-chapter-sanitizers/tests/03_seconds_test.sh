# Module 11, Chapter 11.2 — Sanitizers in Depth
# Tests fix a sum that is too big for an int.
grep -q 3155760000 century.c && { echo "work it out in the program. Do not type the answer in" >&2; exit 1; }
$CC $CFLAGS century.c -o try || exit 1
out=$(./try 2>report)
[ -s report ] && { cat report >&2; exit 1; }
[ "$out" = "3155760000 seconds in 100 years" ] || { echo "it prints: $out" >&2; exit 1; }
