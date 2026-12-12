/* Module 6, Chapter 6.1 — Structs
 * Exercise: moved(), which returns a point in a new place and leaves the old one alone.
 *
 * Check your work with:
 *   make check-mine CHAPTER=6-module-structs/1-chapter-structs
 */
#include <stdio.h>
#include <stdlib.h>

struct point {
    int x;
    int y;
};

struct point moved(struct point p, int dx, int dy) {
    (void) p;
    (void) dx;
    (void) dy;
    fprintf(stderr, "TODO: implement moved() in exercises/02_moved.c\n");
    exit(1);
}
