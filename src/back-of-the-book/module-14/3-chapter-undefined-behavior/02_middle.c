/* Module 14, Chapter 14.3 — Undefined Behavior in Depth
 * Reference solution for exercises/02_middle.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

static int middle(int low, int high) {
    return low + (high - low) / 2;
}

int main(void) {
    printf("%d\n", middle(0, 10));
    printf("%d\n", middle(1900000000, 2100000000));
    return 0;
}
