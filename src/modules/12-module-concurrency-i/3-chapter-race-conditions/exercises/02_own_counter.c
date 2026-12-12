/* Module 12, Chapter 12.3 — Race Conditions
 * Exercise: fix a race by giving each thread its own counter. It should print 2000000.
 *
 * Check your work with:
 *   make check-mine CHAPTER=12-module-concurrency-i/3-chapter-race-conditions
 */
#include <pthread.h>
#include <stdio.h>

static int count = 0;

static void *add_many(void *arg) {
    (void) arg;
    for (int i = 0; i < 1000000; i++) {
        count++;
    }
    return NULL;
}

int main(void) {
    pthread_t a;
    pthread_t b;

    if (pthread_create(&a, NULL, add_many, NULL) != 0) {
        return 1;
    }
    if (pthread_create(&b, NULL, add_many, NULL) != 0) {
        return 1;
    }
    pthread_join(a, NULL);
    pthread_join(b, NULL);
    printf("%d\n", count);
    return 0;
}
