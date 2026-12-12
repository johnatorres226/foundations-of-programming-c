/* Module 13, Chapter 13.3 — Deadlock and Lock Ordering
 * Tests transfer(), which moves money between two accounts and cannot lock up.
 */
#define _DEFAULT_SOURCE
#include <assert.h>
#include <pthread.h>
#include <unistd.h>

struct account {
    int id;
    int balance;
    pthread_mutex_t lock;
};

int transfer(struct account *from, struct account *to, int amount);

static struct account ann = {1, 10000, PTHREAD_MUTEX_INITIALIZER};
static struct account bo = {2, 10000, PTHREAD_MUTEX_INITIALIZER};

static void *ann_to_bo(void *arg) {
    (void) arg;
    for (int i = 0; i < 5000; i++) {
        transfer(&ann, &bo, 2);
    }
    return NULL;
}

static void *bo_to_ann(void *arg) {
    (void) arg;
    for (int i = 0; i < 5000; i++) {
        transfer(&bo, &ann, 1);
    }
    return NULL;
}

int main(void) {
    pthread_t a;
    pthread_t b;

    alarm(20); /* ends the program if it locks up */
    assert(transfer(&ann, &ann, 5) == 1);
    assert(transfer(&ann, &bo, 10001) == 0);
    assert(pthread_create(&a, NULL, ann_to_bo, NULL) == 0);
    assert(pthread_create(&b, NULL, bo_to_ann, NULL) == 0);
    pthread_join(a, NULL);
    pthread_join(b, NULL);
    assert(ann.balance == 5000);
    assert(bo.balance == 15000);
    return 0;
}
