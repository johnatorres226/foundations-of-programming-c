/* Module 8, Chapter 8.2 — Alignment and Padding
 * Reference solution for exercises/01_padding_bytes.c
 * One approach among many — see PRD.md §10.
 */
#include <stddef.h>

struct parcel {
    char kind;
    double weight;
    short floor;
};

size_t padding_bytes(void) {
    struct parcel p;

    return sizeof(p) - sizeof(p.kind) - sizeof(p.weight) - sizeof(p.floor);
}
