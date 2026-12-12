# Module 11, Chapter 11.4 — Writing Tests for C
# Tests a test for largest(). It must pass on good code and catch three broken versions.
grep -q TODO my_test.c && { echo "TODO: write your checks in my_test.c" >&2; exit 1; }
say() { echo "$*" >&2; exit 1; }
good='int largest(const int *a, int count) { int b = a[0]; for (int i = 1; i < count; i++) if (a[i] > b) b = a[i]; return b; }'
zero='int largest(const int *a, int count) { int b = 0; for (int i = 0; i < count; i++) if (a[i] > b) b = a[i]; return b; }'
short='int largest(const int *a, int count) { int b = a[0]; for (int i = 1; i < count - 1; i++) if (a[i] > b) b = a[i]; return b; }'
late='int largest(const int *a, int count) { if (count == 1) return a[0]; int b = a[1]; for (int i = 2; i < count; i++) if (a[i] > b) b = a[i]; return b; }'
try() { echo "$1" >version.c; $CC $CFLAGS my_test.c version.c -o try || exit 1; { ./try >/dev/null 2>&1; } 2>/dev/null; }
try "$good" || say "your test fails on a correct largest()"
try "$zero" && say "your test misses a version that is wrong when every number is negative"
try "$short" && say "your test misses a version that never looks at the last element"
try "$late" && say "your test misses a version that never looks at the first element"
exit 0
