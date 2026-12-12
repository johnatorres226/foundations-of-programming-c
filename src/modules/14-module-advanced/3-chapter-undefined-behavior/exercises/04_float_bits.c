/* Module 14, Chapter 14.3 — Undefined Behavior in Depth
 * Exercise: float_bits() and is_negative(), which look at the bits of a float the
 * allowed way.
 *
 * Check your work with:
 *   make check-mine CHAPTER=14-module-advanced/3-chapter-undefined-behavior
 */
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

uint32_t float_bits(float f) {
    (void) f;
    fprintf(stderr, "TODO: implement float_bits() in exercises/04_float_bits.c\n");
    exit(1);
}

int is_negative(float f) {
    (void) f;
    fprintf(stderr, "TODO: implement is_negative() in exercises/04_float_bits.c\n");
    exit(1);
}
