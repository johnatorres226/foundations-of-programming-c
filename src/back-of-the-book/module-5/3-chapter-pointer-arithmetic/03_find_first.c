/* Module 5, Chapter 5.3 — Pointer Arithmetic
 * Reference solution for exercises/03_find_first.c
 * One approach among many — see PRD.md §10.
 */
#include <stddef.h>

int *find_first(int *first, int *end, int wanted) {
    while (first < end) {
        if (*first == wanted) {
            return first;
        }
        first++;
    }
    return NULL;
}
