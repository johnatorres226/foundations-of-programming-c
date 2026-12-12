/* Module 14 project — A Computer Made of C
 * Exercise: run(), which carries out a program with a dispatch table.
 *
 * Check your work with:
 *   make check-mine CHAPTER=14-module-advanced/module-project
 */
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

#define MAX_OUTPUT 100

struct machine {
    int registers[4];
    int next;               /* the place of the next instruction */
    int output[MAX_OUTPUT]; /* what PRINT has printed */
    int output_count;
};

int run(struct machine *m, const uint16_t *program, int size) {
    (void) m;
    (void) program;
    (void) size;
    fprintf(stderr, "TODO: implement run() in exercises/02_machine.c\n");
    exit(1);
}
