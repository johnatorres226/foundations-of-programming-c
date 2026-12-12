/* Module 4, Chapter 4.4 — The `string.h` Toolkit
 * Reference solution for exercises/01_same_word.c
 * One approach among many — see PRD.md §10.
 */
#include <string.h>

int same_word(const char a[], const char b[]) {
    return strcmp(a, b) == 0;
}
