/* Module 3, Chapter 3.4 — Recursion
 * Tests sum_to(), which adds the numbers from 1 to n, using recursion.
 */
#include <assert.h>

int sum_to(int n);

int main(void) {
    assert(sum_to(0) == 0);
    assert(sum_to(1) == 1);
    assert(sum_to(4) == 10);
    assert(sum_to(100) == 5050);
    return 0;
}
