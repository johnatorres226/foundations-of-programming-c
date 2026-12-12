/* Module 8, Chapter 8.3 — Lifetime and Dangling Pointers
 * Exercise: fix a program that returns the address of a local array. It should print
 * "Row 7".
 *
 * Check your work with:
 *   make check-mine CHAPTER=8-module-memory-deep-dive/3-chapter-lifetime-and-dangling
 */
#include <stdio.h>

char *make_label(int row) {
    char label[20];

    snprintf(label, sizeof(label), "Row %d", row);
    return label;
}

int main(void) {
    printf("%s\n", make_label(7));
    return 0;
}
