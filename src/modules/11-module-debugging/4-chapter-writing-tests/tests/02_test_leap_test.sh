# Module 11, Chapter 11.4 — Writing Tests for C
# Tests a test for is_leap(). It must catch versions that forget part of the rule.
grep -q TODO my_test.c && { echo "TODO: write your checks in my_test.c" >&2; exit 1; }
say() { echo "$*" >&2; exit 1; }
f() { echo "int is_leap(int year) { return $1; }"; }
try() { f "$1" >version.c; $CC $CFLAGS my_test.c version.c -o try || exit 1; { ./try >/dev/null 2>&1; } 2>/dev/null; }
try '(year % 4 == 0 && year % 100 != 0) || year % 400 == 0' || say "your test fails on a correct is_leap()"
try 'year % 4 == 0' && say "your test misses a version that forgets the rule about 100"
try 'year % 4 == 0 && year % 100 != 0' && say "your test misses a version that forgets the rule about 400"
try '(year % 2 == 0 && year % 100 != 0) || year % 400 == 0' && say "your test misses a version that uses 2 in place of 4"
try 'year > 0' && say "your test misses a version that always says yes"
exit 0
