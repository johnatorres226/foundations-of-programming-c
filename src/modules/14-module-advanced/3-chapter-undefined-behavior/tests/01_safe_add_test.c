/* Module 14, Chapter 14.3 — Undefined Behavior in Depth
 * Tests safe_add(), which adds two ints, or says that the sum does not fit.
 */
#include <assert.h>
#include <limits.h>

int safe_add(int a, int b, int *sum);

int main(void) {
    int sum = 7;

    assert(safe_add(2, 3, &sum) == 1 && sum == 5);
    assert(safe_add(INT_MAX, 1, &sum) == 0 && sum == 5);
    assert(safe_add(1, INT_MAX, &sum) == 0 && sum == 5);
    assert(safe_add(INT_MIN, -1, &sum) == 0 && sum == 5);
    assert(safe_add(INT_MAX, 0, &sum) == 1 && sum == INT_MAX);
    assert(safe_add(INT_MAX, INT_MIN, &sum) == 1 && sum == -1);
    assert(safe_add(INT_MIN, INT_MIN, &sum) == 0);
    return 0;
}
