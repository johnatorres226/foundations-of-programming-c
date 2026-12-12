/* Module 4, Chapter 4.5 — Multi-dimensional Arrays
 * Reference solution for exercises/04_times_table.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

int main(void) {
    int table[4][4];

    for (int r = 0; r < 4; r++) {
        for (int c = 0; c < 4; c++) {
            table[r][c] = (r + 1) * (c + 1);
        }
    }
    for (int r = 0; r < 4; r++) {
        for (int c = 0; c < 4; c++) {
            printf("%4d", table[r][c]);
        }
        printf("\n");
    }
    return 0;
}
