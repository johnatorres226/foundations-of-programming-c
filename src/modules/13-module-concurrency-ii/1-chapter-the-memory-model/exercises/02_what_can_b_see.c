/* Module 13, Chapter 13.1 — The Memory Model
 * Exercise: can_see(), which says what thread B can print in the broken flag program.
 *
 * Check your work with:
 *   make check-mine CHAPTER=13-module-concurrency-ii/1-chapter-the-memory-model
 */
#include <stdio.h>
#include <stdlib.h>

int can_see(int swapped, int steps_done, int *printed) {
    (void) swapped;
    (void) steps_done;
    (void) printed;
    fprintf(stderr, "TODO: implement can_see() in exercises/02_what_can_b_see.c\n");
    exit(1);
}
