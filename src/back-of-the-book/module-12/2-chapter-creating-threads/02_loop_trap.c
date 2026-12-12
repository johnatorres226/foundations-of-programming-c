/* Module 12, Chapter 12.2 — Creating Threads with pthreads
 * Reference solution for exercises/02_loop_trap.c
 * One approach among many — see PRD.md §10.
 */
#include <pthread.h>
#include <stdio.h>

static int results[4];

static void *work(void *arg) {
    int me = *(int *) arg;

    results[me] = me * 10;
    return NULL;
}

int main(void) {
    pthread_t threads[4];
    int numbers[4];

    for (int i = 0; i < 4; i++) {
        numbers[i] = i;
        if (pthread_create(&threads[i], NULL, work, &numbers[i]) != 0) {
            return 1;
        }
    }
    for (int i = 0; i < 4; i++) {
        pthread_join(threads[i], NULL);
    }
    printf("%d %d %d %d\n", results[0], results[1], results[2], results[3]);
    return 0;
}
