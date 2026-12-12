/* Module 12, Chapter 12.3 — Race Conditions
 * Reference solution for exercises/02_own_counter.c
 * One approach among many — see PRD.md §10.
 */
#include <pthread.h>
#include <stdio.h>

struct job {
    int count;
};

static void *add_many(void *arg) {
    struct job *job = arg;

    for (int i = 0; i < 1000000; i++) {
        job->count++;
    }
    return NULL;
}

int main(void) {
    pthread_t a;
    pthread_t b;
    struct job job_a = {0};
    struct job job_b = {0};

    if (pthread_create(&a, NULL, add_many, &job_a) != 0) {
        return 1;
    }
    if (pthread_create(&b, NULL, add_many, &job_b) != 0) {
        return 1;
    }
    pthread_join(a, NULL);
    pthread_join(b, NULL);
    printf("%d\n", job_a.count + job_b.count);
    return 0;
}
