/* Module 14, Chapter 14.1 — Bit Manipulation
 * Tests the four basic tools: set, clear, flip, and test a bit.
 */
#include <assert.h>

unsigned int bit_on(unsigned int x, int n);
unsigned int bit_off(unsigned int x, int n);
unsigned int bit_flip(unsigned int x, int n);
int bit_is_on(unsigned int x, int n);

int main(void) {
    assert(bit_on(0, 0) == 1);
    assert(bit_on(5, 1) == 7);
    assert(bit_on(5, 0) == 5);
    assert(bit_on(0, 31) == 0x80000000u);
    assert(bit_off(7, 1) == 5);
    assert(bit_off(5, 1) == 5);
    assert(bit_flip(5, 0) == 4);
    assert(bit_flip(4, 0) == 5);
    assert(bit_is_on(4, 2) == 1);
    assert(bit_is_on(4, 1) == 0);
    assert(bit_is_on(0x80000000u, 31) == 1);
    return 0;
}
