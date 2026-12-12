/* Module 13, Chapter 13.4 — C11 `threads.h`
 * Reference solution for exercises/02_c11_counter.c
 * One approach among many — see PRD.md §10.
 */
#include <threads.h>

struct counter {
    mtx_t lock;
    int value;
};

int counter_init(struct counter *c) {
    c->value = 0;
    return mtx_init(&c->lock, mtx_plain) == thrd_success;
}

void counter_add(struct counter *c, int amount) {
    mtx_lock(&c->lock);
    c->value += amount;
    mtx_unlock(&c->lock);
}

int counter_get(struct counter *c) {
    mtx_lock(&c->lock);
    int value = c->value;
    mtx_unlock(&c->lock);
    return value;
}

void counter_destroy(struct counter *c) {
    mtx_destroy(&c->lock);
}
