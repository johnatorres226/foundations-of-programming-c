/* Module 13, Chapter 13.4 — C11 `threads.h`
 * Reference solution for exercises/01_c11_square.c
 * One approach among many — see PRD.md §10.
 */
#include <threads.h>

struct job {
    int n;
    int result;
};

static int square(void *arg) {
    struct job *job = arg;

    job->result = job->n * job->n;
    return 0;
}

int run_square(int n) {
    struct job job = {n, 0};
    thrd_t thread;

    if (thrd_create(&thread, square, &job) != thrd_success) {
        return -1;
    }
    thrd_join(thread, NULL);
    return job.result;
}
