/* Module 8, Chapter 8.2 — Alignment and Padding
 * Exercise: padding_bytes(), which says how much of a struct is empty.
 *
 * Check your work with:
 *   make check-mine CHAPTER=8-module-memory-deep-dive/2-chapter-alignment-and-padding
 */
#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>

struct parcel {
    char kind;
    double weight;
    short floor;
};

size_t padding_bytes(void) {
    fprintf(stderr,
            "TODO: implement padding_bytes() in exercises/01_padding_bytes.c\n");
    exit(1);
}
