/* Module 13, Chapter 13.4 — C11 `threads.h`
 * Exercise: a counter with a C11 mutex.
 *
 * Check your work with:
 *   make check-mine CHAPTER=13-module-concurrency-ii/4-chapter-c11-threads
 */
#include <stdio.h>
#include <stdlib.h>
#include <threads.h>

struct counter {
    mtx_t lock;
    int value;
};

int counter_init(struct counter *c) {
    (void) c;
    fprintf(stderr, "TODO: implement counter_init() in exercises/02_c11_counter.c\n");
    exit(1);
}

void counter_add(struct counter *c, int amount) {
    (void) c;
    (void) amount;
    fprintf(stderr, "TODO: implement counter_add() in exercises/02_c11_counter.c\n");
    exit(1);
}

int counter_get(struct counter *c) {
    (void) c;
    fprintf(stderr, "TODO: implement counter_get() in exercises/02_c11_counter.c\n");
    exit(1);
}

void counter_destroy(struct counter *c) {
    (void) c;
    fprintf(stderr,
            "TODO: implement counter_destroy() in exercises/02_c11_counter.c\n");
    exit(1);
}
