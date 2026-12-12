#ifndef BANK_H
#define BANK_H

#include <pthread.h>
#include <stdatomic.h>

#define BANK_SIZE 10

struct account {
    int id; /* its place in the array */
    int balance;
    pthread_mutex_t lock; /* protects balance */
};

/* Lock order: to hold more than one lock, always take the lower id first. */
struct bank {
    struct account accounts[BANK_SIZE];
    atomic_int transfers; /* how many have succeeded */
};

/* Gives every account `each`, and sets up the locks. */
void bank_init(struct bank *b, int each);
void bank_destroy(struct bank *b);

/* Moves amount from one account to another. Returns 1, or 0 if it could not. */
int bank_transfer(struct bank *b, int from, int to, int amount);

/* The sum of all balances, at one single moment. */
int bank_total(struct bank *b);

#endif
