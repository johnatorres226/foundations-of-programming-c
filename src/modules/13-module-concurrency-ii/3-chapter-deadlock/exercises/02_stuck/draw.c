/* Module 13, Chapter 13.3 — Deadlock and Lock Ordering
 * Exercise: fix a program that locks up every time. It should print "both drew".
 *
 * Check your work with:
 *   make check-mine CHAPTER=13-module-concurrency-ii/3-chapter-deadlock
 */
#define _DEFAULT_SOURCE
#include <pthread.h>
#include <stdio.h>
#include <unistd.h>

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
    pthread_mutex_lock(&paper);
    usleep(100000);
    pthread_mutex_lock(&pencil);
    pthread_mutex_unlock(&pencil);
    pthread_mutex_unlock(&paper);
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
