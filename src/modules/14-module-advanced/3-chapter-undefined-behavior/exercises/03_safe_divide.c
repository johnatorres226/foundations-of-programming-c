/* Module 14, Chapter 14.3 — Undefined Behavior in Depth
 * Exercise: safe_divide(), which refuses the two divisions that are undefined.
 *
 * Check your work with:
 *   make check-mine CHAPTER=14-module-advanced/3-chapter-undefined-behavior
 */
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int safe_divide(int a, int b, int *result) {
    (void) a;
    (void) b;
    (void) result;
    fprintf(stderr, "TODO: implement safe_divide() in exercises/03_safe_divide.c\n");
    exit(1);
}
