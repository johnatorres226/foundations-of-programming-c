/* Module 13, Chapter 13.3 — Deadlock and Lock Ordering
 * Reference solution for exercises/02_stuck/
 * One approach among many — see PRD.md §10.
 */
#define _DEFAULT_SOURCE
#include <pthread.h>
#include <stdio.h>
#include <unistd.h>

/* Lock order: the pencil first, and then the paper. */
static pthread_mutex_t pencil = PTHREAD_MUTEX_INITIALIZER;
static pthread_mutex_t paper = PTHREAD_MUTEX_INITIALIZER;

static void *first_child(void *arg) {
    (void) arg;
    pthread_mutex_lock(&pencil);
    usleep(100000);
    pthread_mutex_lock(&paper);
    pthread_mutex_unlock(&paper);
    pthread_mutex_unlock(&pencil);
    return NULL;
}

static void *second_child(void *arg) {
    (void) arg;
    pthread_mutex_lock(&pencil);
    usleep(100000);
    pthread_mutex_lock(&paper);
    pthread_mutex_unlock(&paper);
    pthread_mutex_unlock(&pencil);
    return NULL;
}

int main(void) {
    pthread_t a;
    pthread_t b;

    if (pthread_create(&a, NULL, first_child, NULL) != 0) {
        return 1;
    }
    if (pthread_create(&b, NULL, second_child, NULL) != 0) {
        return 1;
    }
    pthread_join(a, NULL);
    pthread_join(b, NULL);
    printf("both drew\n");
    return 0;
}
