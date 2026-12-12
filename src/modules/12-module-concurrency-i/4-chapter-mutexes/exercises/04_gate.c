/* Module 12, Chapter 12.4 — Mutexes and Condition Variables
 * Exercise: a gate that threads wait at until someone opens it.
 *
 * Check your work with:
 *   make check-mine CHAPTER=12-module-concurrency-i/4-chapter-mutexes
 */
#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>

struct gate {
    pthread_mutex_t lock;
    pthread_cond_t opened;
    int is_open;
};

void gate_wait(struct gate *g) {
    (void) g;
    fprintf(stderr, "TODO: implement gate_wait() in exercises/04_gate.c\n");
    exit(1);
}

void gate_open(struct gate *g) {
    (void) g;
    fprintf(stderr, "TODO: implement gate_open() in exercises/04_gate.c\n");
    exit(1);
}
