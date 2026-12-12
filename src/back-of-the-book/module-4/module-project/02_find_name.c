/* Module 4 project — A Grade Book
 * Reference solution for exercises/02_find_name.c
 * One approach among many — see PRD.md §10.
 */
#include <string.h>

int find_name(const char names[][20], int count, const char wanted[]) {
    for (int i = 0; i < count; i++) {
        if (strcmp(names[i], wanted) == 0) {
            return i;
        }
    }
    return -1;
}
