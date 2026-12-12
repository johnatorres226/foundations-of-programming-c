/* Module 12, Chapter 12.4 — Mutexes and Condition Variables
 * Reference solution for exercises/01_safe_counter.c
 * One approach among many — see PRD.md §10.
 */
#include <pthread.h>

struct counter {
    pthread_mutex_t lock;
    int value;
};

void counter_init(struct counter *c) {
    pthread_mutex_init(&c->lock, NULL);
    c->value = 0;
}

void counter_add(struct counter *c, int amount) {
    pthread_mutex_lock(&c->lock);
    c->value += amount;
    pthread_mutex_unlock(&c->lock);
}

int counter_get(struct counter *c) {
    pthread_mutex_lock(&c->lock);
    int value = c->value;
    pthread_mutex_unlock(&c->lock);
    return value;
}

void counter_destroy(struct counter *c) {
    pthread_mutex_destroy(&c->lock);
}
