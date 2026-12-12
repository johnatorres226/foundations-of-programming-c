/* Module 13, Chapter 13.4 — C11 `threads.h`
 * Tests a counter with a C11 mutex.
 */
#include <assert.h>
#include <threads.h>

struct counter {
    mtx_t lock;
    int value;
};

int counter_init(struct counter *c);
void counter_add(struct counter *c, int amount);
int counter_get(struct counter *c);
void counter_destroy(struct counter *c);

static int work(void *arg) {
    struct counter *c = arg;

    for (int i = 0; i < 10000; i++) {
        counter_add(c, 1);
    }
    return 0;
}

int main(void) {
    struct counter c;
    thrd_t threads[4];

    assert(counter_init(&c) == 1);
    for (int i = 0; i < 4; i++) {
        assert(thrd_create(&threads[i], work, &c) == thrd_success);
    }
    for (int i = 0; i < 4; i++) {
        thrd_join(threads[i], NULL);
    }
    assert(counter_get(&c) == 40000);
    counter_destroy(&c);
    return 0;
}
