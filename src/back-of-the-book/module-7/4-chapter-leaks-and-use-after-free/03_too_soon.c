/* Module 7, Chapter 7.4 — Leaks and Use-After-Free
 * Reference solution for exercises/03_too_soon.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>
#include <stdlib.h>

static int total(const int *list, int count) {
    int sum = 0;

    for (int i = 0; i < count; i++) {
        sum += list[i];
    }
    return sum;
}

int main(void) {
    int *list = malloc(3 * sizeof(*list));

    if (list == NULL) {
        return 1;
    }
    for (int i = 0; i < 3; i++) {
        list[i] = (i + 1) * 10;
    }
    printf("Total: %d\n", total(list, 3));
    free(list);
    return 0;
}
