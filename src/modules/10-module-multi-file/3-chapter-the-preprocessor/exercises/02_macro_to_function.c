/* Module 10, Chapter 10.3 — The Preprocessor
 * Exercise: replace a macro with a function. It should print "9" and then "2 calls".
 *
 * Check your work with:
 *   make check-mine CHAPTER=10-module-multi-file/3-chapter-the-preprocessor
 */
#include <stdio.h>

#define BIGGER(a, b) ((a) > (b) ? (a) : (b))

static int calls = 0;

static int next_score(void) {
    int scores[] = {4, 9, 1, 7};
    int score = scores[calls % 4];

    calls++;
    return score;
}

int main(void) {
    int first = next_score();

    printf("%d\n", BIGGER(first, next_score()));
    printf("%d calls\n", calls);
    return 0;
}
