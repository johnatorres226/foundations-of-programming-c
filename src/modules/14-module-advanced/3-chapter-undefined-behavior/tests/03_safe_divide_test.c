/* Module 14, Chapter 14.3 — Undefined Behavior in Depth
 * Tests safe_divide(), which refuses the two divisions that are undefined.
 */
#include <assert.h>
#include <limits.h>

int safe_divide(int a, int b, int *result);

int main(void) {
    int result = 99;

    assert(safe_divide(7, 2, &result) == 1 && result == 3);
    assert(safe_divide(7, 0, &result) == 0 && result == 3);
    assert(safe_divide(INT_MIN, -1, &result) == 0 && result == 3);
    assert(safe_divide(INT_MIN, 1, &result) == 1 && result == INT_MIN);
    assert(safe_divide(INT_MAX, -1, &result) == 1 && result == -INT_MAX);
    assert(safe_divide(0, 5, &result) == 1 && result == 0);
    return 0;
}
