/* Module 6, Chapter 6.2 — Structs and Pointers
 * Exercise: transfer(), which moves money from one account to another, if there is
 * enough.
 *
 * Check your work with:
 *   make check-mine CHAPTER=6-module-structs/2-chapter-structs-and-pointers
 */
#include <stdio.h>
#include <stdlib.h>

struct account {
    int id;
    int balance;
};

int transfer(struct account *from, struct account *to, int amount) {
    (void) from;
    (void) to;
    (void) amount;
    fprintf(stderr, "TODO: implement transfer() in exercises/02_transfer.c\n");
    exit(1);
}
