/* Module 12, Chapter 12.4 — Mutexes and Condition Variables
 * Reference solution for exercises/04_gate.c
 * One approach among many — see PRD.md §10.
 */
#include <pthread.h>

struct gate {
    pthread_mutex_t lock;
    pthread_cond_t opened;
    int is_open;
};

void gate_wait(struct gate *g) {
    pthread_mutex_lock(&g->lock);
    while (!g->is_open) {
        pthread_cond_wait(&g->opened, &g->lock);
    }
    pthread_mutex_unlock(&g->lock);
}

void gate_open(struct gate *g) {
    pthread_mutex_lock(&g->lock);
    g->is_open = 1;
    pthread_cond_broadcast(&g->opened);
    pthread_mutex_unlock(&g->lock);
}
