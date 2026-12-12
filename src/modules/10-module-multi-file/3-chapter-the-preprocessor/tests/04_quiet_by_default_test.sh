# Module 10, Chapter 10.3 — The Preprocessor
# Tests a program that says more when it is built with -DVERBOSE.
$CC $CFLAGS sum.c -o quiet || exit 1
$CC $CFLAGS -DVERBOSE sum.c -o loud || exit 1
quiet=$(echo "3 4" | ./quiet) || exit 1
loud=$(echo "3 4" | ./loud) || exit 1
[ "$quiet" = "7" ] || { echo "without VERBOSE, it should print 7 and nothing else. It prints:" >&2; echo "$quiet" >&2; exit 1; }
[ "$loud" = "read 3
read 4
7" ] || { echo "with -DVERBOSE, it should print: read 3, read 4, 7. It prints:" >&2; echo "$loud" >&2; exit 1; }
