/* Module 7, Chapter 7.2 — `malloc`, `calloc`, `realloc`, `free`
 * Reference solution for exercises/04_resize.c
 * One approach among many — see PRD.md §10.
 */
#include <stdlib.h>

int resize(int **a, int count) {
    int *bigger = realloc(*a, (size_t) count * sizeof(**a));

    if (bigger == NULL) {
        return 0;
    }
    *a = bigger;
    return 1;
}
