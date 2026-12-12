/* Module 6, Chapter 6.3 — Enums
 * Exercise: next_light(), which says which color comes after this one.
 *
 * Check your work with:
 *   make check-mine CHAPTER=6-module-structs/3-chapter-enums
 */
#include <stdio.h>
#include <stdlib.h>

enum light { RED, YELLOW, GREEN };

enum light next_light(enum light now) {
    (void) now;
    fprintf(stderr, "TODO: implement next_light() in exercises/02_next_light.c\n");
    exit(1);
}
