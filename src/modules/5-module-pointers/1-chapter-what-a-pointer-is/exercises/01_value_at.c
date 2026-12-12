/* Module 5, Chapter 5.1 — What a Pointer Is
 * Exercise: value_at(), which follows a pointer, or returns a fallback if it is NULL.
 *
 * Check your work with:
 *   make check-mine CHAPTER=5-module-pointers/1-chapter-what-a-pointer-is
 */
#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>

int value_at(int *p, int fallback) {
    (void) p;
    (void) fallback;
    fprintf(stderr, "TODO: implement value_at() in exercises/01_value_at.c\n");
    exit(1);
}
