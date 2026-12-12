/* Module 13, Chapter 13.1 — The Memory Model
 * Reference solution for exercises/03_broken_flag.c
 * One approach among many — see PRD.md §10.
 */
#include <pthread.h>
#include <stdio.h>

static int data = 0;
static int ready = 0;
static pthread_mutex_t lock = PTHREAD_MUTEX_INITIALIZER;
static pthread_cond_t is_ready = PTHREAD_COND_INITIALIZER;

static void *writer(void *arg) {
    (void) arg;
    pthread_mutex_lock(&lock);
    data = 42;
    ready = 1;
    pthread_cond_signal(&is_ready);
    pthread_mutex_unlock(&lock);
    return NULL;
}

int main(void) {
    pthread_t thread;

    if (pthread_create(&thread, NULL, writer, NULL) != 0) {
        return 1;
    }
    pthread_mutex_lock(&lock);
    while (!ready) {
        pthread_cond_wait(&is_ready, &lock);
    }
    printf("%d\n", data);
    pthread_mutex_unlock(&lock);
    pthread_join(thread, NULL);
    return 0;
}
