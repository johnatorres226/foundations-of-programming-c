/* Module 12, Chapter 12.2 — Creating Threads with pthreads
 * Reference solution for exercises/01_one_thread.c
 * One approach among many — see PRD.md §10.
 */
#include <pthread.h>

struct job {
    int n;
    int result;
};

static void *square(void *arg) {
    struct job *job = arg;

    job->result = job->n * job->n;
    return NULL;
}

int run_square(int n) {
    struct job job = {n, 0};
    pthread_t thread;

    if (pthread_create(&thread, NULL, square, &job) != 0) {
        return -1;
    }
    pthread_join(thread, NULL);
    return job.result;
}
