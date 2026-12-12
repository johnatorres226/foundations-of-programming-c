# Module 11, Chapter 11.4 — Writing Tests for C
# Tests a test for trim_end(), which changes text in place. Catch four broken versions.
grep -q TODO my_test.c && { echo "TODO: write your checks in my_test.c" >&2; exit 1; }
say() { echo "$*" >&2; exit 1; }
wrap() { printf '#include <string.h>\nint trim_end(char *text) { int n = (int) strlen(text); int end = n; %s }\n' "$1"; }
try() { wrap "$1" >version.c; $CC $CFLAGS my_test.c version.c -o try || exit 1; { ./try >/dev/null 2>&1; } 2>/dev/null; }
try "while (end > 0 && text[end - 1] == ' ') end--; text[end] = 0; return n - end;" || say "your test fails on a correct trim_end()"
try "if (end > 0 && text[end - 1] == ' ') end--; text[end] = 0; return n - end;" && say "your test misses a version that removes only one space"
try "while (end > 0 && text[end - 1] == ' ') end--; text[end] = 0; return end;" && say "your test misses a version that returns the wrong number"
try "while (end > 0 && text[end - 1] == ' ') end--; return n - end;" && say "your test misses a version that never changes the text"
try "while (end > 1 && text[end - 1] == ' ') end--; text[end] = 0; return n - end;" && say "your test misses a version that leaves one space when there is nothing else"
exit 0
