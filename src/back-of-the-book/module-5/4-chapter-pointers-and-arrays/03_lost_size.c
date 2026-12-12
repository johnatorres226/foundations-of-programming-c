/* Module 5, Chapter 5.4 — Pointers and Arrays
 * Reference solution for exercises/03_lost_size.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

int sum(int a[], int size) {
    int total = 0;

    for (int i = 0; i < size; i++) {
        total += a[i];
    }
    return total;
}

int main(void) {
    int scores[] = {10, 20, 30, 40, 50};
    int size = sizeof(scores) / sizeof(scores[0]);

    printf("Sum: %d\n", sum(scores, size));
    return 0;
}
