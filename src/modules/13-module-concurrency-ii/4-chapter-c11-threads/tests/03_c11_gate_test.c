/* Module 13, Chapter 13.4 — C11 `threads.h`
 * Tests the gate from chapter 12.4, with a C11 condition variable.
 */
#include <assert.h>
#include <threads.h>

struct gate {
    mtx_t lock;
    cnd_t opened;
    int is_open;
};

void gate_wait(struct gate *g);
void gate_open(struct gate *g);

static struct gate gate;
static int message = 0;

static int reader(void *arg) {
    int *seen = arg;

    gate_wait(&gate);
    *seen = message;
    return 0;
}

int main(void) {
    thrd_t threads[3];
    int seen[3] = {0};

    assert(mtx_init(&gate.lock, mtx_plain) == thrd_success);
    assert(cnd_init(&gate.opened) == thrd_success);
    for (int i = 0; i < 3; i++) {
        assert(thrd_create(&threads[i], reader, &seen[i]) == thrd_success);
    }
    message = 42;
    gate_open(&gate);
    for (int i = 0; i < 3; i++) {
        thrd_join(threads[i], NULL);
        assert(seen[i] == 42);
    }
    cnd_destroy(&gate.opened);
    mtx_destroy(&gate.lock);
    return 0;
}
