/* Module 13, Chapter 13.2 — Atomics
 * Reference solution for exercises/01_atomic_hits.c
 * One approach among many — see PRD.md §10.
 */
#include <stdatomic.h>

void hit(atomic_int *hits) {
    atomic_fetch_add(hits, 1);
}

int take_hits(atomic_int *hits) {
    return atomic_exchange(hits, 0);
}
