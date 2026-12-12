/* Module 3, Chapter 3.4 — Recursion
 * Tests power(), which raises a number to a power, using recursion.
 */
#include <assert.h>

int power(int base, int exponent);

int main(void) {
    assert(power(2, 0) == 1);
    assert(power(2, 5) == 32);
    assert(power(10, 3) == 1000);
    assert(power(-2, 3) == -8);
    assert(power(7, 1) == 7);
    return 0;
}
