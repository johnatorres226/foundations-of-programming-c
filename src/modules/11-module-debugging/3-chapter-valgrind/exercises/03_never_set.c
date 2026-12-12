/* Module 11, Chapter 11.3 — Valgrind and Memory Profiling
 * Exercise: fix a program that uses a field nobody set. It should print "Total: 60".
 *
 * Check your work with:
 *   make check-mine CHAPTER=11-module-debugging/3-chapter-valgrind
 */
#include <stdio.h>
#include <stdlib.h>

struct cart {
    int prices[10];
    int count;
    int total;
};

static struct cart *new_cart(void) {
    struct cart *c = malloc(sizeof(*c));

    if (c == NULL) {
        exit(1);
    }
    c->count = 0;
    return c;
}

static void add_item(struct cart *c, int price) {
    c->prices[c->count] = price;
    c->count++;
    c->total += price;
}

int main(void) {
    struct cart *c = new_cart();

    add_item(c, 10);
    add_item(c, 20);
    add_item(c, 30);
    printf("Total: %d\n", c->total);
    free(c);
    return 0;
}
