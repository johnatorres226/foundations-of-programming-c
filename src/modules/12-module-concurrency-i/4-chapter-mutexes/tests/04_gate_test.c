/* Module 12, Chapter 12.4 — Mutexes and Condition Variables
 * Tests a gate that threads wait at until someone opens it.
 */
#include <assert.h>
#include <pthread.h>

struct gate {
    pthread_mutex_t lock;
    pthread_cond_t opened;
    int is_open;
};

void gate_wait(struct gate *g);
void gate_open(struct gate *g);

static struct gate gate = {PTHREAD_MUTEX_INITIALIZER, PTHREAD_COND_INITIALIZER, 0};
static int message = 0;

static void *reader(void *arg) {
    int *seen = arg;

    gate_wait(&gate);
    *seen = message;
    return NULL;
}

int main(void) {
    pthread_t threads[5];
    int seen[5] = {0};

    for (int i = 0; i < 5; i++) {
        assert(pthread_create(&threads[i], NULL, reader, &seen[i]) == 0);
    }
    message = 42;
    gate_open(&gate);
    for (int i = 0; i < 5; i++) {
        pthread_join(threads[i], NULL);
        assert(seen[i] == 42);
    }
    gate_wait(&gate);
    return 0;
}
