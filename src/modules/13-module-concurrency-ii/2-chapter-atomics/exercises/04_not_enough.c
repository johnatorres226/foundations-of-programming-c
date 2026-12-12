/* Module 13, Chapter 13.2 — Atomics
 * Exercise: fix a program that sells more tickets than there are, though every step is
 * atomic.
 *
 * Check your work with:
 *   make check-mine CHAPTER=13-module-concurrency-ii/2-chapter-atomics
 */
#define _DEFAULT_SOURCE
#include <pthread.h>
#include <stdatomic.h>
#include <stdio.h>
#include <unistd.h>

static atomic_int left = 3;
static atomic_int sold = 0;

static void *buy(void *arg) {
    (void) arg;
    if (atomic_load(&left) > 0) {
        usleep(100000); /* only here to make the gap wide enough to see */
        atomic_fetch_sub(&left, 1);
        atomic_fetch_add(&sold, 1);
    }
    return NULL;
}

int main(void) {
    pthread_t threads[10];

    for (int i = 0; i < 10; i++) {
        if (pthread_create(&threads[i], NULL, buy, NULL) != 0) {
            return 1;
        }
    }
    for (int i = 0; i < 10; i++) {
        pthread_join(threads[i], NULL);
    }
    printf("sold %d, left %d\n", atomic_load(&sold), atomic_load(&left));
    return 0;
}
