/* Module 4, Chapter 4.4 — The `string.h` Toolkit
 * Reference solution for exercises/02_first_in_order.c
 * One approach among many — see PRD.md §10.
 */
#include <string.h>

int first_in_order(const char words[][10], int count) {
    int best = 0;

    for (int i = 1; i < count; i++) {
        if (strcmp(words[i], words[best]) < 0) {
            best = i;
        }
    }
    return best;
}
