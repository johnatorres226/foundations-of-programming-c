/* Module 12, Chapter 12.2 — Creating Threads with pthreads
 * Reference solution for exercises/04_thread_max.c
 * One approach among many — see PRD.md §10.
 */
#include <pthread.h>

struct job {
    const int *a;
    int count;
    int max;
};

static void *find_max(void *arg) {
    struct job *job = arg;

    job->max = job->a[0];
    for (int i = 1; i < job->count; i++) {
        if (job->a[i] > job->max) {
            job->max = job->a[i];
        }
    }
    return NULL;
}

int thread_max(const int *a, int count) {
    int half = count / 2;
    struct job first = {a, half, 0};
    struct job second = {a + half, count - half, 0};
    pthread_t t1;
    pthread_t t2;
    int started1 = pthread_create(&t1, NULL, find_max, &first) == 0;
    int started2 = pthread_create(&t2, NULL, find_max, &second) == 0;

    if (started1) {
        pthread_join(t1, NULL);
    } else {
        find_max(&first);
    }
    if (started2) {
        pthread_join(t2, NULL);
    } else {
        find_max(&second);
    }
    return first.max > second.max ? first.max : second.max;
}
