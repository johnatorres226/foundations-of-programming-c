/* Module 14, Chapter 14.2 — Function Pointers
 * Reference solution for exercises/01_apply.c
 * One approach among many — see PRD.md §10.
 */
#include <stddef.h>

void apply(int *a, int count, int (*change)(int)) {
    if (change == NULL) {
        return;
    }
    for (int i = 0; i < count; i++) {
        a[i] = change(a[i]);
    }
}

int count_if(const int *a, int count, int (*test)(int)) {
    int found = 0;

    for (int i = 0; i < count; i++) {
        if (test(a[i])) {
            found++;
        }
    }
    return found;
}
