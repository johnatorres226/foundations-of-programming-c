/* Module 13, Chapter 13.3 — Deadlock and Lock Ordering
 * Exercise: is_deadlocked(), which follows who waits for whom and looks for a circle.
 *
 * Check your work with:
 *   make check-mine CHAPTER=13-module-concurrency-ii/3-chapter-deadlock
 */
#include <stdio.h>
#include <stdlib.h>

int is_deadlocked(const int *waits_for, int count, int start) {
    (void) waits_for;
    (void) count;
    (void) start;
    fprintf(stderr,
            "TODO: implement is_deadlocked() in exercises/04_is_deadlocked.c\n");
    exit(1);
}
