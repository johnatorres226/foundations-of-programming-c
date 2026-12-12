/* Module 12, Chapter 12.4 — Mutexes and Condition Variables
 * Exercise: a counter in a struct that any number of threads can use.
 *
 * Check your work with:
 *   make check-mine CHAPTER=12-module-concurrency-i/4-chapter-mutexes
 */
#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>

struct counter {
    pthread_mutex_t lock;
    int value;
};

void counter_init(struct counter *c) {
    (void) c;
    fprintf(stderr, "TODO: implement counter_init() in exercises/01_safe_counter.c\n");
    exit(1);
}

void counter_add(struct counter *c, int amount) {
    (void) c;
    (void) amount;
    fprintf(stderr, "TODO: implement counter_add() in exercises/01_safe_counter.c\n");
    exit(1);
}

int counter_get(struct counter *c) {
    (void) c;
    fprintf(stderr, "TODO: implement counter_get() in exercises/01_safe_counter.c\n");
    exit(1);
}

void counter_destroy(struct counter *c) {
    (void) c;
    fprintf(stderr,
            "TODO: implement counter_destroy() in exercises/01_safe_counter.c\n");
    exit(1);
}
