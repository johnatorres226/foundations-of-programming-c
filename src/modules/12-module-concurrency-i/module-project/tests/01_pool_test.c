/* Module 12 project — Many Hands
 * Tests take_job(), which hands out each job number exactly once.
 */
#include <assert.h>
#include <pthread.h>

struct pool {
    pthread_mutex_t lock;
    int next;  /* the next job that nobody has */
    int count; /* how many jobs there are */
};

int take_job(struct pool *p);

#define JOBS 2000

static struct pool pool = {PTHREAD_MUTEX_INITIALIZER, 0, JOBS};
static int done[JOBS];

static void *worker(void *arg) {
    (void) arg;
    int job = take_job(&pool);

    while (job != -1) {
        assert(job >= 0 && job < JOBS);
        done[job]++;
        job = take_job(&pool);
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
    assert(take_job(&pool) == -1);
    return 0;
}
