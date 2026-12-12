/* Module 12, Chapter 12.4 — Mutexes and Condition Variables
 * Exercise: fix a program that never ends. It should print "5 of 10 sold".
 *
 * Check your work with:
 *   make check-mine CHAPTER=12-module-concurrency-i/4-chapter-mutexes
 */
#include <pthread.h>
#include <stdio.h>

static pthread_mutex_t lock = PTHREAD_MUTEX_INITIALIZER;
static int stock = 5;
static int sold = 0;

static int sell_one(void) {
    pthread_mutex_lock(&lock);
    if (stock == 0) {
        return 0;
    }
    stock--;
    sold++;
    pthread_mutex_unlock(&lock);
    return 1;
}

static void *customer(void *arg) {
    (void) arg;
    sell_one();
    return NULL;
}

int main(void) {
    pthread_t threads[10];

    for (int i = 0; i < 10; i++) {
        if (pthread_create(&threads[i], NULL, customer, NULL) != 0) {
            return 1;
        }
    }
    for (int i = 0; i < 10; i++) {
        pthread_join(threads[i], NULL);
    }
    printf("%d of 10 sold\n", sold);
    return 0;
}
