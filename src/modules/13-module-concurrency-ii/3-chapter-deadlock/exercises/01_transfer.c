/* Module 13, Chapter 13.3 — Deadlock and Lock Ordering
 * Exercise: transfer(), which moves money between two accounts and cannot lock up.
 *
 * Check your work with:
 *   make check-mine CHAPTER=13-module-concurrency-ii/3-chapter-deadlock
 */
#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <unistd.h>

#define _DEFAULT_SOURCE

struct account {
    int id;
    int balance;
    pthread_mutex_t lock;
};

int transfer(struct account *from, struct account *to, int amount) {
    (void) from;
    (void) to;
    (void) amount;
    fprintf(stderr, "TODO: implement transfer() in exercises/01_transfer.c\n");
    exit(1);
}
