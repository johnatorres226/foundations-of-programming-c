/* Module 12, Chapter 12.4 — Mutexes and Condition Variables
 * Reference solution for exercises/05_queue.c
 * One approach among many — see PRD.md §10.
 */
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
    pthread_mutex_lock(&q->lock);
    while (q->count == ROOM) {
        pthread_cond_wait(&q->not_full, &q->lock);
    }
    q->items[(q->first + q->count) % ROOM] = value;
    q->count++;
    pthread_cond_signal(&q->not_empty);
    pthread_mutex_unlock(&q->lock);
}

int queue_take(struct queue *q) {
    pthread_mutex_lock(&q->lock);
    while (q->count == 0) {
        pthread_cond_wait(&q->not_empty, &q->lock);
    }
    int value = q->items[q->first];
    q->first = (q->first + 1) % ROOM;
    q->count--;
    pthread_cond_signal(&q->not_full);
    pthread_mutex_unlock(&q->lock);
    return value;
}
