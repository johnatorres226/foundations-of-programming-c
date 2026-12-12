/* Module 13, Chapter 13.2 — Atomics
 * Reference solution for exercises/04_not_enough.c
 * One approach among many — see PRD.md §10.
 */
#define _DEFAULT_SOURCE
#include <pthread.h>
#include <stdio.h>
#include <unistd.h>

static pthread_mutex_t lock = PTHREAD_MUTEX_INITIALIZER;
static int left = 3;
static int sold = 0;

static void *buy(void *arg) {
    (void) arg;
    pthread_mutex_lock(&lock);
    if (left > 0) {
        usleep(1000);
        left--;
        sold++;
    }
    pthread_mutex_unlock(&lock);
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
    printf("sold %d, left %d\n", sold, left);
    return 0;
}
