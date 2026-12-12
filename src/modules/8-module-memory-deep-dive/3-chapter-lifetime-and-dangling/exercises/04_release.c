/* Module 8, Chapter 8.3 — Lifetime and Dangling Pointers
 * Exercise: release(), which frees the caller's block and makes the caller's pointer
 * safe.
 *
 * Check your work with:
 *   make check-mine CHAPTER=8-module-memory-deep-dive/3-chapter-lifetime-and-dangling
 */
#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>

void release(int **p) {
    (void) p;
    fprintf(stderr, "TODO: implement release() in exercises/04_release.c\n");
    exit(1);
}
