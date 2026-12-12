# Module 11, Chapter 11.4 — Writing Tests for C
# Tests a harness that runs every check, lists the failures, and returns the right exit code.
grep -q TODO harness.c && { echo "TODO: write check() and summary() in harness.c" >&2; exit 1; }
say() { echo "$*" >&2; exit 1; }
p='#include "harness.h"
int main(void) {'
printf '%s check("adds", 1); check("takes away", 0); check("ends", 1); return summary(); }\n' "$p" >use.c
$CC $CFLAGS use.c harness.c -o try || exit 1
out=$(./try); rc=$?
[ "$out" = "FAIL takes away
2 of 3 passed" ] || { echo "with one failure, it prints:" >&2; echo "$out" >&2; exit 1; }
[ "$rc" = 1 ] || say "summary() should return 1 when a check failed"
printf '%s check("adds", 1); return summary(); }\n' "$p" >use.c
$CC $CFLAGS use.c harness.c -o try || exit 1
out=$(./try) || say "summary() should return 0 when all passed"
[ "$out" = "1 of 1 passed" ] || say "with one check that passed, it prints: $out"
