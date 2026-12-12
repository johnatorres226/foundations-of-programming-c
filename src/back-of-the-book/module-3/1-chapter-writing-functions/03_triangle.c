/* Module 3, Chapter 3.1 — Writing Your Own Functions
 * Reference solution for exercises/03_triangle.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

void print_row(int width) {
    for (int i = 0; i < width; i++) {
        printf("*");
    }
    printf("\n");
}

int main(void) {
    for (int width = 1; width <= 4; width++) {
        print_row(width);
    }
    return 0;
}
