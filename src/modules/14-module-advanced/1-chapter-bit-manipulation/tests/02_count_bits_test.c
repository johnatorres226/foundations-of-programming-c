/* Module 14, Chapter 14.1 — Bit Manipulation
 * Tests count_bits(), which counts how many bits are on.
 */
#include <assert.h>

int count_bits(unsigned int x);

int main(void) {
    assert(count_bits(0) == 0);
    assert(count_bits(1) == 1);
    assert(count_bits(13) == 3);
    assert(count_bits(0xFFFFFFFFu) == 32);
    assert(count_bits(0x80000000u) == 1);
    return 0;
}
