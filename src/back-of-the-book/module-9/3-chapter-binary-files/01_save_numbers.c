/* Module 9, Chapter 9.3 — Binary Files
 * Reference solution for exercises/01_save_numbers.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

int save_numbers(FILE *f, const int *numbers, int count) {
    return fwrite(numbers, sizeof(*numbers), (size_t) count, f) == (size_t) count;
}
