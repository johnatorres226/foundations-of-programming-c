/* Module 10, Chapter 10.3 — The Preprocessor
 * Reference solution for exercises/02_macro_to_function.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

static int calls = 0;

static int next_score(void) {
    int scores[] = {4, 9, 1, 7};
    int score = scores[calls % 4];

    calls++;
    return score;
}

static int bigger(int a, int b) {
    return a > b ? a : b;
}

int main(void) {
    int first = next_score();

    printf("%d\n", bigger(first, next_score()));
    printf("%d calls\n", calls);
    return 0;
}
