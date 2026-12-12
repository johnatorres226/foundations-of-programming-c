/* Module 12, Chapter 12.1 — Why Concurrency
 * Exercise: share_start(), which says where each worker's part of an array begins.
 *
 * Check your work with:
 *   make check-mine CHAPTER=12-module-concurrency-i/1-chapter-why-concurrency
 */
#include <stdio.h>
#include <stdlib.h>

int share_start(int count, int workers, int me) {
    (void) count;
    (void) workers;
    (void) me;
    fprintf(stderr, "TODO: implement share_start() in exercises/01_my_share.c\n");
    exit(1);
}
