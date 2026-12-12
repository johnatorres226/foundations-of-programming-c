/* Module 13, Chapter 13.2 — Atomics
 * Reference solution for exercises/02_next_job.c
 * One approach among many — see PRD.md §10.
 */
#include <stdatomic.h>

int next_job(atomic_int *next, int count) {
    int job = atomic_fetch_add(next, 1);

    return job < count ? job : -1;
}
