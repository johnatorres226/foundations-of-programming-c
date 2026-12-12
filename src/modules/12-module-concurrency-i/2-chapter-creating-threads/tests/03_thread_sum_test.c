/* Module 12, Chapter 12.2 — Creating Threads with pthreads
 * Tests thread_sum(), which adds up an array with several threads.
 */
#include <assert.h>

long thread_sum(const int *a, int count, int workers);

int main(void) {
    static int a[100000];
    long expected = 0;

    for (int i = 0; i < 100000; i++) {
        a[i] = i % 100;
        expected += a[i];
    }
    assert(thread_sum(a, 100000, 1) == expected);
    assert(thread_sum(a, 100000, 4) == expected);
    assert(thread_sum(a, 100000, 16) == expected);
    assert(thread_sum(a, 3, 8) == 3);
    assert(thread_sum(a, 0, 4) == 0);
    return 0;
}
