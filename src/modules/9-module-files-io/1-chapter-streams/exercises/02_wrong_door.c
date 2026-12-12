/* Module 9, Chapter 9.1 — Streams
 * Exercise: fix a program that mixes its messages into its answers. Only the numbers
 * belong on stdout.
 *
 * Check your work with:
 *   make check-mine CHAPTER=9-module-files-io/1-chapter-streams
 */
#include <stdio.h>

int main(void) {
    int value = 0;

    printf("starting\n");
    while (scanf("%d", &value) == 1) {
        printf("%d\n", value * 2);
    }
    printf("done\n");
    return 0;
}
