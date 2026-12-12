/* Module 1, Chapter 1.5 — When Things Break
 * Reference solution for exercises/01_read_the_error.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

int main(void) {
    int width = 4;
    int height = 5;

    printf("Area: %d\n", width * height);
    return 0;
}
