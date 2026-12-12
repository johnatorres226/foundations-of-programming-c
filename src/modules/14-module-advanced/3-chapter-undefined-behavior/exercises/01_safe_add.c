/* Module 14, Chapter 14.3 — Undefined Behavior in Depth
 * Exercise: safe_add(), which adds two ints, or says that the sum does not fit.
 *
 * Check your work with:
 *   make check-mine CHAPTER=14-module-advanced/3-chapter-undefined-behavior
 */
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int safe_add(int a, int b, int *sum) {
    (void) a;
    (void) b;
    (void) sum;
    fprintf(stderr, "TODO: implement safe_add() in exercises/01_safe_add.c\n");
    exit(1);
}
