/* Module 9, Chapter 9.3 — Binary Files
 * Reference solution for exercises/04_portable_number.c
 * One approach among many — see PRD.md §10.
 */
#include <stdint.h>
#include <stdio.h>

void write_u32(FILE *f, uint32_t value) {
    for (int i = 0; i < 4; i++) {
        fputc((int) (value % 256), f);
        value /= 256;
    }
}

int read_u32(FILE *f, uint32_t *value) {
    uint32_t result = 0;
    uint32_t place = 1;

    for (int i = 0; i < 4; i++) {
        int byte = fgetc(f);

        if (byte == EOF) {
            return 0;
        }
        result += (uint32_t) byte * place;
        place *= 256;
    }
    *value = result;
    return 1;
}
