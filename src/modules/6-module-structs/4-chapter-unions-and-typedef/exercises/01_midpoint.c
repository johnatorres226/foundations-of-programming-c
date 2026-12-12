/* Module 6, Chapter 6.4 — Unions and `typedef`
 * Exercise: midpoint(), which finds the point halfway between two points, using a
 * typedef.
 *
 * Check your work with:
 *   make check-mine CHAPTER=6-module-structs/4-chapter-unions-and-typedef
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    double x;
    double y;
} Point;

Point midpoint(Point a, Point b) {
    (void) a;
    (void) b;
    fprintf(stderr, "TODO: implement midpoint() in exercises/01_midpoint.c\n");
    exit(1);
}
