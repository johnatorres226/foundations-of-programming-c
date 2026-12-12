/* Module 14, Chapter 14.2 — Function Pointers
 * Exercise: apply(), which runs a function on each element of an array.
 *
 * Check your work with:
 *   make check-mine CHAPTER=14-module-advanced/2-chapter-function-pointers
 */
#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>

void apply(int *a, int count, int (*change)(int)) {
    (void) a;
    (void) count;
    (void) change;
    fprintf(stderr, "TODO: implement apply() in exercises/01_apply.c\n");
    exit(1);
}

int count_if(const int *a, int count, int (*test)(int)) {
    (void) a;
    (void) count;
    (void) test;
    fprintf(stderr, "TODO: implement count_if() in exercises/01_apply.c\n");
    exit(1);
}
