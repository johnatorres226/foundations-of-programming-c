/* Module 12, Chapter 12.1 — Why Concurrency
 * Tests split_sum(), which adds up an array in parts and then joins the results.
 */
#include <assert.h>

long split_sum(const int *a, int count, int workers);

int main(void) {
    int a[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    assert(split_sum(a, 10, 1) == 55);
    assert(split_sum(a, 10, 3) == 55);
    assert(split_sum(a, 10, 16) == 55);
    assert(split_sum(a, 1, 4) == 1);
    assert(split_sum(a, 0, 4) == 0);
    return 0;
}
