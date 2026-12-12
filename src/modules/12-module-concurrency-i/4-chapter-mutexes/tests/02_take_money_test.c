/* Module 12, Chapter 12.4 — Mutexes and Condition Variables
 * Tests take(), which checks a balance and takes from it in one go.
 */
#include <assert.h>
#include <pthread.h>

struct account {
    pthread_mutex_t lock;
    int balance;
};

int take(struct account *a, int amount);

struct job {
    struct account *account;
    int taken;
};

static void *work(void *arg) {
    struct job *job = arg;

    for (int i = 0; i < 1000; i++) {
        if (take(job->account, 3)) {
            job->taken += 3;
        }
    }
    return NULL;
}

int main(void) {
    struct account a = {PTHREAD_MUTEX_INITIALIZER, 1000};
    struct job jobs[4] = {{&a, 0}, {&a, 0}, {&a, 0}, {&a, 0}};
    pthread_t threads[4];
    int taken = 0;

    for (int i = 0; i < 4; i++) {
        assert(pthread_create(&threads[i], NULL, work, &jobs[i]) == 0);
    }
    for (int i = 0; i < 4; i++) {
        pthread_join(threads[i], NULL);
        taken += jobs[i].taken;
    }
    assert(taken == 999);
    assert(a.balance == 1);
    assert(take(&a, 2) == 0);
    assert(take(&a, 1) == 1);
    assert(a.balance == 0);
    return 0;
}
