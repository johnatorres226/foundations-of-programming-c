/* Module 13, Chapter 13.4 — C11 `threads.h`
 * Reference solution for exercises/03_c11_gate.c
 * One approach among many — see PRD.md §10.
 */
#include <threads.h>

struct gate {
    mtx_t lock;
    cnd_t opened;
    int is_open;
};

void gate_wait(struct gate *g) {
    mtx_lock(&g->lock);
    while (!g->is_open) {
        cnd_wait(&g->opened, &g->lock);
    }
    mtx_unlock(&g->lock);
}

void gate_open(struct gate *g) {
    mtx_lock(&g->lock);
    g->is_open = 1;
    cnd_broadcast(&g->opened);
    mtx_unlock(&g->lock);
}
