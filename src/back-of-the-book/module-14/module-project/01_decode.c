/* Module 14 project — A Computer Made of C
 * Reference solution for exercises/01_decode.c
 * One approach among many — see PRD.md §10.
 */
#include <stdint.h>

struct instruction {
    int what;  /* 0 to 15 */
    int a;     /* 0 to 3 */
    int b;     /* 0 to 3 */
    int value; /* 0 to 255 */
};

struct instruction decode(uint16_t word) {
    struct instruction in;

    in.what = (word >> 12) & 0xF;
    in.a = (word >> 10) & 0x3;
    in.b = (word >> 8) & 0x3;
    in.value = word & 0xFF;
    return in;
}

uint16_t encode(struct instruction in) {
    return (uint16_t) ((in.what << 12) | (in.a << 10) | (in.b << 8) | in.value);
}
