/* Module 5, Chapter 5.3 — Pointer Arithmetic
 * Tests sum_between(), which adds up the numbers from one pointer to another.
 */
#include <assert.h>

int sum_between(const int *first, const int *end);

int main(void) {
    int a[] = {10, 20, 30, 40};

    assert(sum_between(&a[0], &a[0] + 4) == 100);
    assert(sum_between(&a[1], &a[3]) == 50);
    assert(sum_between(&a[2], &a[2]) == 0);
    return 0;
}
