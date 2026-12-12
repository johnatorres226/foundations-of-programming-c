/* Module 12 project — Many Hands
 * Reference solution for exercises/03_many_hands/
 * One approach among many — see PRD.md §10.
 */
#include <ctype.h>
#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>

#define MAX_THREADS 16

struct job {
    const char *path;
    long words;
};

struct pool {
    pthread_mutex_t lock;
    int next;
    int count;
    struct job *jobs;
};

static int take_job(struct pool *p) {
    int job = -1;

    pthread_mutex_lock(&p->lock);
    if (p->next < p->count) {
        job = p->next;
        p->next++;
    }
    pthread_mutex_unlock(&p->lock);
    return job;
}

static long count_words(const char *path) {
    FILE *f = fopen(path, "r");
    long count = 0;
    int in_word = 0;

    if (f == NULL) {
        return -1;
    }
    for (int c = fgetc(f); c != EOF; c = fgetc(f)) {
        if (isspace(c)) {
            in_word = 0;
        } else if (!in_word) {
            in_word = 1;
            count++;
        }
    }
    fclose(f);
    return count;
}

static void *worker(void *arg) {
    struct pool *pool = arg;

    for (int n = take_job(pool); n != -1; n = take_job(pool)) {
        pool->jobs[n].words = count_words(pool->jobs[n].path);
    }
    return NULL;
}

int main(int argc, char *argv[]) {
    int workers = argc > 1 ? atoi(argv[1]) : 0;
    int count = argc - 2;

    if (workers < 1 || workers > MAX_THREADS || count < 1) {
        fprintf(stderr, "usage: many_hands THREADS FILE...\n");
        return 1;
    }

    struct job *jobs = calloc((size_t) count, sizeof(*jobs));
    if (jobs == NULL) {
        fprintf(stderr, "no memory\n");
        return 1;
    }
    for (int i = 0; i < count; i++) {
        jobs[i].path = argv[i + 2];
    }

    struct pool pool = {PTHREAD_MUTEX_INITIALIZER, 0, count, jobs};
    pthread_t threads[MAX_THREADS];
    int started = 0;

    while (started < workers &&
           pthread_create(&threads[started], NULL, worker, &pool) == 0) {
        started++;
    }
    if (started == 0) {
        worker(&pool);
    }
    for (int i = 0; i < started; i++) {
        pthread_join(threads[i], NULL);
    }

    long total = 0;
    for (int i = 0; i < count; i++) {
        if (jobs[i].words < 0) {
            printf("%s cannot open\n", jobs[i].path);
        } else {
            printf("%s %ld\n", jobs[i].path, jobs[i].words);
            total += jobs[i].words;
        }
    }
    printf("total %ld\n", total);
    free(jobs);
    return 0;
}
