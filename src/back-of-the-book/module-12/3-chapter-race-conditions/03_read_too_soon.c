/* Module 12, Chapter 12.3 — Race Conditions
 * Reference solution for exercises/03_read_too_soon.c
 * One approach among many — see PRD.md §10.
 */
#include <pthread.h>
#include <stdio.h>

static void *work(void *arg) {
    int *answer = arg;
    int sum = 0;

    for (int i = 0; i < 42; i++) {
        sum++;
    }
    *answer = sum;
    return NULL;
}

int main(void) {
    pthread_t thread;
    int answer = 0;

    if (pthread_create(&thread, NULL, work, &answer) != 0) {
        return 1;
    }
    pthread_join(thread, NULL);
    printf("answer %d\n", answer);
    return 0;
}
