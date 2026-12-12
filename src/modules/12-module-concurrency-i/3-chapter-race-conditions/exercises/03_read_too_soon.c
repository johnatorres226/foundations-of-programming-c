/* Module 12, Chapter 12.3 — Race Conditions
 * Exercise: fix a program that reads a result before the thread is done. It should
 * print "answer 42".
 *
 * Check your work with:
 *   make check-mine CHAPTER=12-module-concurrency-i/3-chapter-race-conditions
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
    printf("answer %d\n", answer);
    pthread_join(thread, NULL);
    return 0;
}
