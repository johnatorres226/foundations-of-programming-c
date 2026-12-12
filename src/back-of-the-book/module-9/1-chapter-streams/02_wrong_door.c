/* Module 9, Chapter 9.1 — Streams
 * Reference solution for exercises/02_wrong_door.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

int main(void) {
    int value = 0;

    fprintf(stderr, "starting\n");
    while (scanf("%d", &value) == 1) {
        printf("%d\n", value * 2);
    }
    fprintf(stderr, "done\n");
    return 0;
}
