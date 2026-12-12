/* Module 14, Chapter 14.3 — Undefined Behavior in Depth
 * Reference solution for exercises/04_float_bits.c
 * One approach among many — see PRD.md §10.
 */
#include <stdint.h>
#include <string.h>

uint32_t float_bits(float f) {
    uint32_t bits = 0;

    memcpy(&bits, &f, sizeof(bits));
    return bits;
}

int is_negative(float f) {
    return (float_bits(f) >> 31) == 1;
}
