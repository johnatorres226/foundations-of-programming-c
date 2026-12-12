/* Module 13, Chapter 13.2 — Atomics
 * Tests next_job(), which is the thread pool's take_job() without a lock.
 */
#include <assert.h>
#include <pthread.h>
#include <stdatomic.h>

int next_job(atomic_int *next, int count);

#define JOBS 5000

static atomic_int next = 0;
static int done[JOBS];

static void *worker(void *arg) {
    (void) arg;
    for (int job = next_job(&next, JOBS); job != -1; job = next_job(&next, JOBS)) {
        assert(job >= 0 && job < JOBS);
        done[job]++;
    }
    return NULL;
}

int main(void) {
    pthread_t threads[4];

    for (int i = 0; i < 4; i++) {
        assert(pthread_create(&threads[i], NULL, worker, NULL) == 0);
    }
    for (int i = 0; i < 4; i++) {
        pthread_join(threads[i], NULL);
    }
    for (int i = 0; i < JOBS; i++) {
        assert(done[i] == 1);
    }
    assert(next_job(&next, JOBS) == -1);
    return 0;
}
