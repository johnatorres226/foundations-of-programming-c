/* Module 5, Chapter 5.1 — What a Pointer Is
 * Reference solution for exercises/01_value_at.c
 * One approach among many — see PRD.md §10.
 */
#include <stddef.h>

int value_at(int *p, int fallback) {
    if (p == NULL) {
        return fallback;
    }
    return *p;
}
