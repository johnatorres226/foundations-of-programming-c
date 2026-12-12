/* Module 12, Chapter 12.4 — Mutexes and Condition Variables
 * Tests a queue with limited room, shared by threads that fill it and threads that
 * empty it.
 */
#include <assert.h>
#include <pthread.h>

#define ROOM 4

struct queue {
    pthread_mutex_t lock;
    pthread_cond_t not_empty;
    pthread_cond_t not_full;
    int items[ROOM];
    int first;
    int count;
};

void queue_put(struct queue *q, int value);
int queue_take(struct queue *q);

static struct queue q = {PTHREAD_MUTEX_INITIALIZER,
                         PTHREAD_COND_INITIALIZER,
                         PTHREAD_COND_INITIALIZER,
                         {0},
                         0,
                         0};

static void *maker(void *arg) {
    (void) arg;
    for (int i = 1; i <= 500; i++) {
        queue_put(&q, i);
    }
    return NULL;
}

static void *taker(void *arg) {
    long *sum = arg;
    int last = 0;

    for (int i = 0; i < 500; i++) {
        int value = queue_take(&q);

        assert(value == last + 1);
        last = value;
        *sum += value;
    }
    return NULL;
}

int main(void) {
    pthread_t a;
    pthread_t b;
    long sum = 0;

    assert(pthread_create(&a, NULL, taker, &sum) == 0);
    assert(pthread_create(&b, NULL, maker, NULL) == 0);
    pthread_join(a, NULL);
    pthread_join(b, NULL);
    assert(sum == 125250);
    assert(q.count == 0);
    return 0;
}
