/* Module 12, Chapter 12.2 — Creating Threads with pthreads
 * Reference solution for exercises/03_thread_sum.c
 * One approach among many — see PRD.md §10.
 */
#include <pthread.h>

#define MAX_WORKERS 16

struct job {
    const int *a;
    int from;
    int to;
    long sum;
};

static void *part_sum(void *arg) {
    struct job *job = arg;

    job->sum = 0;
    for (int i = job->from; i < job->to; i++) {
        job->sum += job->a[i];
    }
    return NULL;
}

static int share_start(int count, int workers, int me) {
    return (int) ((long long) count * me / workers);
}

long thread_sum(const int *a, int count, int workers) {
    pthread_t threads[MAX_WORKERS];
    struct job jobs[MAX_WORKERS];
    int started[MAX_WORKERS];
    long total = 0;

    for (int w = 0; w < workers; w++) {
        jobs[w].a = a;
        jobs[w].from = share_start(count, workers, w);
        jobs[w].to = share_start(count, workers, w + 1);
        started[w] = pthread_create(&threads[w], NULL, part_sum, &jobs[w]) == 0;
        if (!started[w]) {
            part_sum(&jobs[w]);
        }
    }
    for (int w = 0; w < workers; w++) {
        if (started[w]) {
            pthread_join(threads[w], NULL);
        }
        total += jobs[w].sum;
    }
    return total;
}
