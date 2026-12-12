/* Module 4, Chapter 4.4 — The `string.h` Toolkit
 * Reference solution for exercises/04_copy_cut.c
 * One approach among many — see PRD.md §10.
 */
#include <string.h>

void copy_cut(char to[], int room, const char from[]) {
    strncpy(to, from, room - 1);
    to[room - 1] = '\0';
}
