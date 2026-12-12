/* Module 8, Chapter 8.3 — Lifetime and Dangling Pointers
 * Exercise: fix a program that points at a variable from a block that has ended. It
 * should print "Winner: 12".
 *
 * Check your work with:
 *   make check-mine CHAPTER=8-module-memory-deep-dive/3-chapter-lifetime-and-dangling
 */
#include <stdio.h>

int main(void) {
    int scores[] = {4, 12, 9};
    int *winner = NULL;

    for (int i = 0; i < 3; i++) {
        int score = scores[i];

        if (winner == NULL || score > 10) {
            winner = &score;
        }
    }
    printf("Winner: %d\n", *winner);
    return 0;
}
