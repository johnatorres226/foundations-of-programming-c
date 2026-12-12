/* Module 6, Chapter 6.4 — Unions and `typedef`
 * Exercise: shape_area(), which works out the area of a circle or a rectangle.
 *
 * Check your work with:
 *   make check-mine CHAPTER=6-module-structs/4-chapter-unions-and-typedef
 */
#include <stdio.h>
#include <stdlib.h>

enum shape_kind { CIRCLE, RECTANGLE };

struct shape {
    enum shape_kind kind;
    union {
        double radius;
        struct {
            double width;
            double height;
        } sides;
    } size;
};

double shape_area(const struct shape *s) {
    (void) s;
    fprintf(stderr, "TODO: implement shape_area() in exercises/02_shape_area.c\n");
    exit(1);
}
