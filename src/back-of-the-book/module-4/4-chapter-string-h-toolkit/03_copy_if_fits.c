/* Module 4, Chapter 4.4 — The `string.h` Toolkit
 * Reference solution for exercises/03_copy_if_fits.c
 * One approach among many — see PRD.md §10.
 */
#include <string.h>

int copy_if_fits(char to[], int room, const char from[]) {
    if ((int) strlen(from) >= room) {
        return 0;
    }
    strcpy(to, from);
    return 1;
}
