/* Module 9, Chapter 9.3 — Binary Files
 * Reference solution for exercises/03_copy_bytes.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

long copy_bytes(FILE *in, FILE *out) {
    unsigned char piece[4096];
    long total = 0;
    size_t got = fread(piece, 1, sizeof(piece), in);

    while (got > 0) {
        fwrite(piece, 1, got, out);
        total += (long) got;
        got = fread(piece, 1, sizeof(piece), in);
    }
    return total;
}
