/* Module 12 project — Many Hands
 * Exercise: take_job(), which hands out each job number exactly once.
 *
 * Check your work with:
 *   make check-mine CHAPTER=12-module-concurrency-i/module-project
 */
#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>

struct pool {
    pthread_mutex_t lock;
    int next;  /* the next job that nobody has */
    int count; /* how many jobs there are */
};

#define JOBS 2000

int take_job(struct pool *p) {
    (void) p;
    fprintf(stderr, "TODO: implement take_job() in exercises/01_pool.c\n");
    exit(1);
}
