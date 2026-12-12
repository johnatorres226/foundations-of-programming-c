/* Module 13, Chapter 13.1 — The Memory Model
 * Exercise: fix a program that uses a plain int as a signal between threads. It should
 * print 42.
 *
 * Check your work with:
 *   make check-mine CHAPTER=13-module-concurrency-ii/1-chapter-the-memory-model
 */
#include <pthread.h>
#include <stdio.h>

static int data = 0;
static int ready = 0;

static void *writer(void *arg) {
    (void) arg;
    data = 42;
    ready = 1;
    return NULL;
}

int main(void) {
    pthread_t thread;

    if (pthread_create(&thread, NULL, writer, NULL) != 0) {
        return 1;
    }
    while (!ready) {
    }
    printf("%d\n", data);
    pthread_join(thread, NULL);
    return 0;
}
