/* Module 13, Chapter 13.2 — Atomics
 * Exercise: fix a program whose stop flag is a plain int.
 *
 * Check your work with:
 *   make check-mine CHAPTER=13-module-concurrency-ii/2-chapter-atomics
 */
#include <pthread.h>
#include <stdio.h>

static int stop = 0;
static int count = 0;

static void *work(void *arg) {
    (void) arg;
    while (!stop) {
        count++;
        if (count > 1000000) {
            count = 1;
        }
    }
    return NULL;
}

int main(void) {
    pthread_t thread;

    if (pthread_create(&thread, NULL, work, NULL) != 0) {
        return 1;
    }
    while (count == 0) {
    }
    stop = 1;
    pthread_join(thread, NULL);
    printf("stopped\n");
    return 0;
}
