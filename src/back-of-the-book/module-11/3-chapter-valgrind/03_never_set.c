/* Module 11, Chapter 11.3 — Valgrind and Memory Profiling
 * Reference solution for exercises/03_never_set.c
 * One approach among many — see PRD.md §10.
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
    c->total = 0;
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
