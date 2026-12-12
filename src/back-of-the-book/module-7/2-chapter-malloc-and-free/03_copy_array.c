/* Module 7, Chapter 7.2 — `malloc`, `calloc`, `realloc`, `free`
 * Reference solution for exercises/03_copy_array.c
 * One approach among many — see PRD.md §10.
 */
#include <stdlib.h>

int *copy_array(const int *from, int count) {
    if (count < 1) {
        return NULL;
    }
    int *copy = malloc((size_t) count * sizeof(*copy));
    if (copy == NULL) {
        return NULL;
    }
    for (int i = 0; i < count; i++) {
        copy[i] = from[i];
    }
    return copy;
}
