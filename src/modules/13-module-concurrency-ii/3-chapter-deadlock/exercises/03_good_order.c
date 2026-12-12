/* Module 13, Chapter 13.3 — Deadlock and Lock Ordering
 * Exercise: in_order(), which checks whether a thread takes its locks in the right
 * order.
 *
 * Check your work with:
 *   make check-mine CHAPTER=13-module-concurrency-ii/3-chapter-deadlock
 */
#include <stdio.h>
#include <stdlib.h>

int in_order(const int *locks, int count) {
    (void) locks;
    (void) count;
    fprintf(stderr, "TODO: implement in_order() in exercises/03_good_order.c\n");
    exit(1);
}
