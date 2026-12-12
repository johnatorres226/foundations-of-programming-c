/* Module 13, Chapter 13.2 — Atomics
 * Exercise: next_job(), which is the thread pool's take_job() without a lock.
 *
 * Check your work with:
 *   make check-mine CHAPTER=13-module-concurrency-ii/2-chapter-atomics
 */
#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <stdatomic.h>

#define JOBS 5000

int next_job(atomic_int *next, int count) {
    (void) next;
    (void) count;
    fprintf(stderr, "TODO: implement next_job() in exercises/02_next_job.c\n");
    exit(1);
}
