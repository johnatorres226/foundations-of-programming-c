/* Module 12, Chapter 12.4 — Mutexes and Condition Variables
 * Reference solution for exercises/02_take_money.c
 * One approach among many — see PRD.md §10.
 */
#include <pthread.h>

struct account {
    pthread_mutex_t lock;
    int balance;
};

int take(struct account *a, int amount) {
    int ok = 0;

    pthread_mutex_lock(&a->lock);
    if (a->balance >= amount) {
        a->balance -= amount;
        ok = 1;
    }
    pthread_mutex_unlock(&a->lock);
    return ok;
}
