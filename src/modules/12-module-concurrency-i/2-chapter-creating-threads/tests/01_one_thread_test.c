/* Module 12, Chapter 12.2 — Creating Threads with pthreads
 * Tests run_square(), which lets a thread work out a square and waits for the answer.
 */
#include <assert.h>

int run_square(int n);

int main(void) {
    assert(run_square(5) == 25);
    assert(run_square(-3) == 9);
    for (int i = 0; i < 100; i++) {
        assert(run_square(i) == i * i);
    }
    return 0;
}
