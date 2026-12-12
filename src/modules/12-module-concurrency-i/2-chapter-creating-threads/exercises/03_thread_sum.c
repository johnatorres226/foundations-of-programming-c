/* Module 12, Chapter 12.2 — Creating Threads with pthreads
 * Exercise: thread_sum(), which adds up an array with several threads.
 *
 * Check your work with:
 *   make check-mine CHAPTER=12-module-concurrency-i/2-chapter-creating-threads
 */
#include <stdio.h>
#include <stdlib.h>

long thread_sum(const int *a, int count, int workers) {
    (void) a;
    (void) count;
    (void) workers;
    fprintf(stderr, "TODO: implement thread_sum() in exercises/03_thread_sum.c\n");
    exit(1);
}
