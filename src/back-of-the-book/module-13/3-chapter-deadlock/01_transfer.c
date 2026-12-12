/* Module 13, Chapter 13.3 — Deadlock and Lock Ordering
 * Reference solution for exercises/01_transfer.c
 * One approach among many — see PRD.md §10.
 */
#include <pthread.h>

struct account {
    int id;
    int balance;
    pthread_mutex_t lock;
};

int transfer(struct account *from, struct account *to, int amount) {
    struct account *first = from->id < to->id ? from : to;
    struct account *second = from->id < to->id ? to : from;
    int ok = 0;

    if (from == to) {
        return 1;
    }
    pthread_mutex_lock(&first->lock);
    pthread_mutex_lock(&second->lock);
    if (from->balance >= amount) {
        from->balance -= amount;
        to->balance += amount;
        ok = 1;
    }
    pthread_mutex_unlock(&second->lock);
    pthread_mutex_unlock(&first->lock);
    return ok;
}
