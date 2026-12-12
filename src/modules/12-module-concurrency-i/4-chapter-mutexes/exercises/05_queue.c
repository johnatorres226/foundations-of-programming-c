/* Module 12, Chapter 12.4 — Mutexes and Condition Variables
 * Exercise: a queue with limited room, shared by threads that fill it and threads that
 * empty it.
 *
 * Check your work with:
 *   make check-mine CHAPTER=12-module-concurrency-i/4-chapter-mutexes
 */
#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>

#define ROOM 4

struct queue {
    pthread_mutex_t lock;
    pthread_cond_t not_empty;
    pthread_cond_t not_full;
    int items[ROOM];
    int first;
    int count;
};

void queue_put(struct queue *q, int value) {
    (void) q;
    (void) value;
    fprintf(stderr, "TODO: implement queue_put() in exercises/05_queue.c\n");
    exit(1);
}

int queue_take(struct queue *q) {
    (void) q;
    fprintf(stderr, "TODO: implement queue_take() in exercises/05_queue.c\n");
    exit(1);
}
