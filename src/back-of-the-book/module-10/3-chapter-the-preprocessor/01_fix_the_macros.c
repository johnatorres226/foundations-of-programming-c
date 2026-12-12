/* Module 10, Chapter 10.3 — The Preprocessor
 * Reference solution for exercises/01_fix_the_macros.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

#define TWICE(x) ((x) * 2)
#define SQUARE(x) ((x) * (x))

int main(void) {
    printf("%d ", TWICE(4 + 6));
    printf("%d ", SQUARE(3 + 4));
    printf("%d\n", 24 / TWICE(1));
    return 0;
}
