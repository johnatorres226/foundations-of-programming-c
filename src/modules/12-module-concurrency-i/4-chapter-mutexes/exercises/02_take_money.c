/* Module 12, Chapter 12.4 — Mutexes and Condition Variables
 * Exercise: take(), which checks a balance and takes from it in one go.
 *
 * Check your work with:
 *   make check-mine CHAPTER=12-module-concurrency-i/4-chapter-mutexes
 */
#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>

struct account {
    pthread_mutex_t lock;
    int balance;
};

struct job {
    struct account *account;
    int taken;
};

int take(struct account *a, int amount) {
    (void) a;
    (void) amount;
    fprintf(stderr, "TODO: implement take() in exercises/02_take_money.c\n");
    exit(1);
}
