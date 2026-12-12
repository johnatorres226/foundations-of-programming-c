/* Module 13, Chapter 13.1 — The Memory Model
 * Exercise: is_safe(), which decides whether two uses of the same memory are a data
 * race.
 *
 * Check your work with:
 *   make check-mine CHAPTER=13-module-concurrency-ii/1-chapter-the-memory-model
 */
#include <stdio.h>
#include <stdlib.h>

enum order { NOTHING, SLEEP, VOLATILE_FLAG, SAME_LOCK, DIFFERENT_LOCKS, JOIN };

int is_safe(int a_writes, int b_writes, enum order between) {
    (void) a_writes;
    (void) b_writes;
    (void) between;
    fprintf(stderr, "TODO: implement is_safe() in exercises/01_is_it_safe.c\n");
    exit(1);
}
