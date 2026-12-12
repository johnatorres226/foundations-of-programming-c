/* Module 5, Chapter 5.4 — Pointers and Arrays
 * Exercise: element_address(), which returns a pointer to one element, or NULL if the
 * index is out of bounds.
 *
 * Check your work with:
 *   make check-mine CHAPTER=5-module-pointers/4-chapter-pointers-and-arrays
 */
#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>

int *element_address(int *a, int size, int index) {
    (void) a;
    (void) size;
    (void) index;
    fprintf(stderr,
            "TODO: implement element_address() in exercises/01_element_address.c\n");
    exit(1);
}
