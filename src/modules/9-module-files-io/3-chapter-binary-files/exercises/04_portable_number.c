/* Module 9, Chapter 9.3 — Binary Files
 * Exercise: write_u32() and read_u32(), which save a number the same way on every
 * computer.
 *
 * Check your work with:
 *   make check-mine CHAPTER=9-module-files-io/3-chapter-binary-files
 */
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

void write_u32(FILE *f, uint32_t value) {
    (void) f;
    (void) value;
    fprintf(stderr, "TODO: implement write_u32() in exercises/04_portable_number.c\n");
    exit(1);
}

int read_u32(FILE *f, uint32_t *value) {
    (void) f;
    (void) value;
    fprintf(stderr, "TODO: implement read_u32() in exercises/04_portable_number.c\n");
    exit(1);
}
