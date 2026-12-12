/* Module 12, Chapter 12.2 — Creating Threads with pthreads
 * Exercise: fix a program that gives every thread the address of the same variable.
 *
 * Check your work with:
 *   make check-mine CHAPTER=12-module-concurrency-i/2-chapter-creating-threads
 */
#include <pthread.h>
#include <stdio.h>

static int results[5];

static void *work(void *arg) {
    int me = *(int *) arg;

    results[me] = me * 10;
    return NULL;
}

int main(void) {
    pthread_t threads[4];
    int i = 0;

    for (i = 0; i < 4; i++) {
        if (pthread_create(&threads[i], NULL, work, &i) != 0) {
            return 1;
        }
    }
    for (int t = 0; t < 4; t++) {
        pthread_join(threads[t], NULL);
    }
    printf("%d %d %d %d\n", results[0], results[1], results[2], results[3]);
    return 0;
}
