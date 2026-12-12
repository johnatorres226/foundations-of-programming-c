/* Module 8, Chapter 8.2 — Alignment and Padding
 * Reference solution for exercises/03_round_up.c
 * One approach among many — see PRD.md §10.
 */
#include <stddef.h>

size_t round_up(size_t position, size_t alignment) {
    size_t over = position % alignment;

    if (over == 0) {
        return position;
    }
    return position + alignment - over;
}
