/* Module 5, Chapter 5.4 — Pointers and Arrays
 * Reference solution for exercises/01_element_address.c
 * One approach among many — see PRD.md §10.
 */
#include <stddef.h>

int *element_address(int *a, int size, int index) {
    if (index < 0 || index >= size) {
        return NULL;
    }
    return a + index;
}
