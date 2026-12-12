/* Module 14, Chapter 14.3 — Undefined Behavior in Depth
 * Tests float_bits() and is_negative(), which look at the bits of a float the allowed
 * way.
 */
#include <assert.h>
#include <stdint.h>

uint32_t float_bits(float f);
int is_negative(float f);

int main(void) {
    assert(float_bits(0.0f) == 0);
    assert(float_bits(1.0f) == 0x3F800000u);
    assert(float_bits(-2.0f) == 0xC0000000u);
    assert(is_negative(-2.0f) == 1);
    assert(is_negative(2.0f) == 0);
    assert(is_negative(0.0f) == 0);
    assert(is_negative(-0.0f) == 1);
    return 0;
}
