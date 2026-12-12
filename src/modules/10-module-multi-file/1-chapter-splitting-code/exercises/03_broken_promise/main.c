/* Module 10, Chapter 10.1 — Splitting Code Into Files
 * Exercise: fix a program whose prototype promises a function that does not exist.
 *
 * Check your work with:
 *   make check-mine CHAPTER=10-module-multi-file/1-chapter-splitting-code
 */
#include <stdio.h>

int best_score(const int *scores, int count);

int main(void) {
    int scores[] = {70, 95, 80};

    printf("Best: %d\n", best_score(scores, 3));
    return 0;
}
