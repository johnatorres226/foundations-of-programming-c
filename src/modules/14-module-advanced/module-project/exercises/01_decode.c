/* Module 14 project — A Computer Made of C
 * Exercise: decode() and encode(), which unpack and pack one 16-bit instruction.
 *
 * Check your work with:
 *   make check-mine CHAPTER=14-module-advanced/module-project
 */
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

struct instruction {
    int what;  /* 0 to 15 */
    int a;     /* 0 to 3 */
    int b;     /* 0 to 3 */
    int value; /* 0 to 255 */
};

struct instruction decode(uint16_t word) {
    (void) word;
    fprintf(stderr, "TODO: implement decode() in exercises/01_decode.c\n");
    exit(1);
}

uint16_t encode(struct instruction in) {
    (void) in;
    fprintf(stderr, "TODO: implement encode() in exercises/01_decode.c\n");
    exit(1);
}
