/* Module 13 project — A Bank That Never Locks Up
 * Exercise: the bank: transfers between accounts, and a total that is always exact.
 *
 * Check your work with:
 *   make check-mine CHAPTER=13-module-concurrency-ii/module-project
 */
#include "bank.h"

#include <stdio.h>
#include <stdlib.h>

void bank_init(struct bank *b, int each) {
    (void) b;
    (void) each;
    fprintf(stderr, "TODO: implement bank_init() in bank.c\n");
    exit(1);
}

void bank_destroy(struct bank *b) {
    (void) b;
    fprintf(stderr, "TODO: implement bank_destroy() in bank.c\n");
    exit(1);
}

int bank_transfer(struct bank *b, int from, int to, int amount) {
    (void) b;
    (void) from;
    (void) to;
    (void) amount;
    fprintf(stderr, "TODO: implement bank_transfer() in bank.c\n");
    exit(1);
}

int bank_total(struct bank *b) {
    (void) b;
    fprintf(stderr, "TODO: implement bank_total() in bank.c\n");
    exit(1);
}
