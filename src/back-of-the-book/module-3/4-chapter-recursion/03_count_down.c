/* Module 3, Chapter 3.4 — Recursion
 * Reference solution for exercises/03_count_down.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

void count_down(int n) {
    if (n <= 0) {
        printf("Go!\n");
        return;
    }
    printf("%d\n", n);
    count_down(n - 1);
}

int main(void) {
    count_down(3);
    return 0;
}
