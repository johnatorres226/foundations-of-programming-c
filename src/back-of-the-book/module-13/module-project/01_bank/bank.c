/* Module 13 project — A Bank That Never Locks Up
 * Reference solution for exercises/01_bank/
 * One approach among many — see PRD.md §10.
 */
#include "bank.h"

void bank_init(struct bank *b, int each) {
    for (int i = 0; i < BANK_SIZE; i++) {
        b->accounts[i].id = i;
        b->accounts[i].balance = each;
        pthread_mutex_init(&b->accounts[i].lock, NULL);
    }
    atomic_store(&b->transfers, 0);
}

void bank_destroy(struct bank *b) {
    for (int i = 0; i < BANK_SIZE; i++) {
        pthread_mutex_destroy(&b->accounts[i].lock);
    }
}

int bank_transfer(struct bank *b, int from, int to, int amount) {
    if (from < 0 || from >= BANK_SIZE || to < 0 || to >= BANK_SIZE || from == to ||
        amount <= 0) {
        return 0;
    }

    struct account *first = &b->accounts[from < to ? from : to];
    struct account *second = &b->accounts[from < to ? to : from];
    int ok = 0;

    pthread_mutex_lock(&first->lock);
    pthread_mutex_lock(&second->lock);
    if (b->accounts[from].balance >= amount) {
        b->accounts[from].balance -= amount;
        b->accounts[to].balance += amount;
        ok = 1;
    }
    pthread_mutex_unlock(&second->lock);
    pthread_mutex_unlock(&first->lock);

    if (ok) {
        atomic_fetch_add(&b->transfers, 1);
    }
    return ok;
}

int bank_total(struct bank *b) {
    int total = 0;

    for (int i = 0; i < BANK_SIZE; i++) {
        pthread_mutex_lock(&b->accounts[i].lock);
    }
    for (int i = 0; i < BANK_SIZE; i++) {
        total += b->accounts[i].balance;
    }
    for (int i = 0; i < BANK_SIZE; i++) {
        pthread_mutex_unlock(&b->accounts[i].lock);
    }
    return total;
}
