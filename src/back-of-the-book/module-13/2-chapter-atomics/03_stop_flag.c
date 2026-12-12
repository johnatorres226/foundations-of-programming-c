/* Module 13, Chapter 13.2 — Atomics
 * Reference solution for exercises/03_stop_flag.c
 * One approach among many — see PRD.md §10.
 */
#include <pthread.h>
#include <stdatomic.h>
#include <stdio.h>

static atomic_int stop = 0;
static atomic_int count = 0;

static void *work(void *arg) {
    (void) arg;
    while (!atomic_load(&stop)) {
        atomic_fetch_add(&count, 1);
        if (atomic_load(&count) > 1000000) {
            atomic_store(&count, 1);
        }
    }
    return NULL;
}

int main(void) {
    pthread_t thread;

    if (pthread_create(&thread, NULL, work, NULL) != 0) {
        return 1;
    }
    while (atomic_load(&count) == 0) {
    }
    atomic_store(&stop, 1);
    pthread_join(thread, NULL);
    printf("stopped\n");
    return 0;
}
