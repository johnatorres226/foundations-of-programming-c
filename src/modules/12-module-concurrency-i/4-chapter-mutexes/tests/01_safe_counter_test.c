/* Module 12, Chapter 12.4 — Mutexes and Condition Variables
 * Tests a counter in a struct that any number of threads can use.
 */
#include <assert.h>
#include <pthread.h>

struct counter {
    pthread_mutex_t lock;
    int value;
};

void counter_init(struct counter *c);
void counter_add(struct counter *c, int amount);
int counter_get(struct counter *c);
void counter_destroy(struct counter *c);

static void *work(void *arg) {
    struct counter *c = arg;

    for (int i = 0; i < 1000; i++) {
        counter_add(c, 2);
        assert(counter_get(c) > 0);
    }
    return NULL;
}

int main(void) {
    struct counter c;
    pthread_t threads[4];

    counter_init(&c);
    assert(counter_get(&c) == 0);
    for (int i = 0; i < 4; i++) {
        assert(pthread_create(&threads[i], NULL, work, &c) == 0);
    }
    for (int i = 0; i < 4; i++) {
        pthread_join(threads[i], NULL);
    }
    assert(counter_get(&c) == 8000);
    counter_destroy(&c);
    return 0;
}
