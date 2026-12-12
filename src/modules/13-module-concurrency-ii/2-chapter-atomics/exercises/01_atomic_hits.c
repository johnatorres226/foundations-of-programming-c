/* Module 13, Chapter 13.2 — Atomics
 * Exercise: a hit counter that many threads use without a lock.
 *
 * Check your work with:
 *   make check-mine CHAPTER=13-module-concurrency-ii/2-chapter-atomics
 */
#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <stdatomic.h>

void hit(atomic_int *hits) {
    (void) hits;
    fprintf(stderr, "TODO: implement hit() in exercises/01_atomic_hits.c\n");
    exit(1);
}

int take_hits(atomic_int *hits) {
    (void) hits;
    fprintf(stderr, "TODO: implement take_hits() in exercises/01_atomic_hits.c\n");
    exit(1);
}
