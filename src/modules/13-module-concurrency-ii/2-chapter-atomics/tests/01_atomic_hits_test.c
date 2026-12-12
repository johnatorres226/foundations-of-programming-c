/* Module 13, Chapter 13.2 — Atomics
 * Tests a hit counter that many threads use without a lock.
 */
#include <assert.h>
#include <pthread.h>
#include <stdatomic.h>

void hit(atomic_int *hits);
int take_hits(atomic_int *hits);

static atomic_int hits = 0;

static void *work(void *arg) {
    (void) arg;
    for (int i = 0; i < 20000; i++) {
        hit(&hits);
    }
    return NULL;
}

int main(void) {
    pthread_t threads[3];
    int total = 0;

    for (int i = 0; i < 3; i++) {
        assert(pthread_create(&threads[i], NULL, work, NULL) == 0);
    }
    for (int i = 0; i < 20000; i++) {
        total += take_hits(&hits);
    }
    for (int i = 0; i < 3; i++) {
        pthread_join(threads[i], NULL);
    }
    total += take_hits(&hits);
    assert(total == 60000);
    assert(take_hits(&hits) == 0);
    return 0;
}
