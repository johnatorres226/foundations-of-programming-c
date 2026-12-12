/* Module 6, Chapter 6.1 — Structs
 * Exercise: area() and is_square(), for a struct rect.
 *
 * Check your work with:
 *   make check-mine CHAPTER=6-module-structs/1-chapter-structs
 */
#include <stdio.h>
#include <stdlib.h>

struct rect {
    int width;
    int height;
};

int area(struct rect r) {
    (void) r;
    fprintf(stderr, "TODO: implement area() in exercises/01_rectangle.c\n");
    exit(1);
}

int is_square(struct rect r) {
    (void) r;
    fprintf(stderr, "TODO: implement is_square() in exercises/01_rectangle.c\n");
    exit(1);
}
