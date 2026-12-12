/* Module 13, Chapter 13.3 — Deadlock and Lock Ordering
 * Tests in_order(), which checks whether a thread takes its locks in the right order.
 */
#include <assert.h>

int in_order(const int *locks, int count);

int main(void) {
    int good[] = {1, 2, 5};
    int bad[] = {1, 5, 2};
    int twice[] = {3, 3};

    assert(in_order(good, 3) == 1);
    assert(in_order(bad, 3) == 0);
    assert(in_order(twice, 2) == 0);
    assert(in_order(bad, 2) == 1);
    assert(in_order(good, 1) == 1);
    assert(in_order(good, 0) == 1);
    return 0;
}
