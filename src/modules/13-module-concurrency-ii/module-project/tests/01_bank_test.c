/* Module 13 project — A Bank That Never Locks Up
 * Tests the bank: transfers between accounts, and a total that is always exact.
 */
#define _DEFAULT_SOURCE
#include "bank.h"

#include <assert.h>
#include <unistd.h>

static struct bank bank;

static void *busy(void *arg) {
    unsigned int seed = *(unsigned int *) arg;
    int moved = 0;

    for (int i = 0; i < 5000; i++) {
        seed = seed * 1103515245 + 12345;
        int from = (int) (seed / 65536 % BANK_SIZE);
        seed = seed * 1103515245 + 12345;
        int to = (int) (seed / 65536 % BANK_SIZE);
        moved += bank_transfer(&bank, from, to, 7);
    }
    assert(moved > 0);
    return NULL;
}

int main(void) {
    pthread_t threads[4];
    unsigned int seeds[4] = {1, 22, 333, 4444};

    alarm(60); /* ends the program if it locks up */
    bank_init(&bank, 100);
    assert(bank_total(&bank) == 100 * BANK_SIZE);
    assert(bank_transfer(&bank, 0, 1, 60) == 1);
    assert(bank_transfer(&bank, 0, 1, 60) == 0);
    assert(bank.accounts[0].balance == 40 && bank.accounts[1].balance == 160);
    assert(bank_transfer(&bank, 2, 2, 5) == 0);
    assert(bank_transfer(&bank, 2, 3, 0) == 0);
    assert(bank_transfer(&bank, 2, 3, -5) == 0);
    assert(bank_transfer(&bank, -1, 3, 5) == 0);
    assert(bank_transfer(&bank, 2, BANK_SIZE, 5) == 0);
    assert(atomic_load(&bank.transfers) == 1);

    for (int i = 0; i < 4; i++) {
        assert(pthread_create(&threads[i], NULL, busy, &seeds[i]) == 0);
    }
    for (int i = 0; i < 200; i++) {
        assert(bank_total(&bank) == 100 * BANK_SIZE);
    }
    for (int i = 0; i < 4; i++) {
        pthread_join(threads[i], NULL);
    }
    assert(bank_total(&bank) == 100 * BANK_SIZE);
    for (int i = 0; i < BANK_SIZE; i++) {
        assert(bank.accounts[i].balance >= 0);
    }
    bank_destroy(&bank);
    return 0;
}
