/* Module 12 project — Many Hands
 * Reference solution for exercises/01_pool.c
 * One approach among many — see PRD.md §10.
 */
#include <pthread.h>

struct pool {
    pthread_mutex_t lock;
    int next;  /* the next job that nobody has */
    int count; /* how many jobs there are */
};

int take_job(struct pool *p) {
    int job = -1;

    pthread_mutex_lock(&p->lock);
    if (p->next < p->count) {
        job = p->next;
        p->next++;
    }
    pthread_mutex_unlock(&p->lock);
    return job;
}
