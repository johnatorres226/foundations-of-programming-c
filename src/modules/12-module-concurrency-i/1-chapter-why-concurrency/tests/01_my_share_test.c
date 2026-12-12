/* Module 12, Chapter 12.1 — Why Concurrency
 * Tests share_start(), which says where each worker's part of an array begins.
 */
#include <assert.h>

int share_start(int count, int workers, int me);

int main(void) {
    assert(share_start(10, 4, 0) == 0);
    assert(share_start(10, 4, 1) == 2);
    assert(share_start(10, 4, 2) == 5);
    assert(share_start(10, 4, 3) == 7);
    assert(share_start(10, 4, 4) == 10);
    assert(share_start(3, 8, 8) == 3);
    assert(share_start(0, 4, 4) == 0);
    assert(share_start(2000000000, 8, 7) == 1750000000);
    return 0;
}
