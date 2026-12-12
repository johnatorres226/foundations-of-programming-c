/* Module 7, Chapter 7.2 — `malloc`, `calloc`, `realloc`, `free`
 * Reference solution for exercises/01_make_range.c
 * One approach among many — see PRD.md §10.
 */
#include <stdlib.h>

int *make_range(int start, int count) {
    if (count < 1) {
        return NULL;
    }
    int *a = malloc((size_t) count * sizeof(*a));
    if (a == NULL) {
        return NULL;
    }
    for (int i = 0; i < count; i++) {
        a[i] = start + i;
    }
    return a;
}
