/* Module 8, Chapter 8.3 — Lifetime and Dangling Pointers
 * Reference solution for exercises/04_release.c
 * One approach among many — see PRD.md §10.
 */
#include <stdlib.h>

void release(int **p) {
    free(*p);
    *p = NULL;
}
