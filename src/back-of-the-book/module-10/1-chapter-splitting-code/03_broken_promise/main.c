/* Module 10, Chapter 10.1 — Splitting Code Into Files
 * Reference solution for exercises/03_broken_promise/
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

int highest(const int *scores, int count);

int main(void) {
    int scores[] = {70, 95, 80};

    printf("Best: %d\n", highest(scores, 3));
    return 0;
}
