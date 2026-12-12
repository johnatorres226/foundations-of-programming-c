/* Module 8, Chapter 8.3 — Lifetime and Dangling Pointers
 * Reference solution for exercises/01_lost_label.c
 * One approach among many — see PRD.md §10.
 */
#include <stddef.h>
#include <stdio.h>

void make_label(char *out, size_t size, int row) {
    snprintf(out, size, "Row %d", row);
}

int main(void) {
    char label[20];

    make_label(label, sizeof(label), 7);
    printf("%s\n", label);
    return 0;
}
