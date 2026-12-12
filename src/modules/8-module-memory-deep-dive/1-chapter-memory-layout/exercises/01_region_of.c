/* Module 8, Chapter 8.1 — How Memory Is Laid Out
 * Exercise: region_of(), which names the region of each thing in a short program.
 *
 * Check your work with:
 *   make check-mine CHAPTER=8-module-memory-deep-dive/1-chapter-memory-layout
 */
#include <stdio.h>
#include <stdlib.h>

/* The program to think about:
 *
 *     int visits = 0;
 *
 *     void greet(int times) {
 *         static int calls = 0;
 *         char *copy = malloc(20);
 *         strcpy(copy, "hello");
 *         ...
 *     }
 */
enum region { STATIC, STACK, HEAP };
enum thing { VISITS, TIMES, CALLS, COPY, BLOCK_COPY_POINTS_TO, THE_TEXT_HELLO };

enum region region_of(enum thing t) {
    (void) t;
    fprintf(stderr, "TODO: implement region_of() in exercises/01_region_of.c\n");
    exit(1);
}
