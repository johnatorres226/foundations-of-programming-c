/* Module 13, Chapter 13.4 — C11 `threads.h`
 * Exercise: the gate from chapter 12.4, with a C11 condition variable.
 *
 * Check your work with:
 *   make check-mine CHAPTER=13-module-concurrency-ii/4-chapter-c11-threads
 */
#include <stdio.h>
#include <stdlib.h>
#include <threads.h>

struct gate {
    mtx_t lock;
    cnd_t opened;
    int is_open;
};

void gate_wait(struct gate *g) {
    (void) g;
    fprintf(stderr, "TODO: implement gate_wait() in exercises/03_c11_gate.c\n");
    exit(1);
}

void gate_open(struct gate *g) {
    (void) g;
    fprintf(stderr, "TODO: implement gate_open() in exercises/03_c11_gate.c\n");
    exit(1);
}
