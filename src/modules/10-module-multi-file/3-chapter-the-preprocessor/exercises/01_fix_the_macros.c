/* Module 10, Chapter 10.3 — The Preprocessor
 * Exercise: fix two macros that are missing brackets. It should print "20 49 12".
 *
 * Check your work with:
 *   make check-mine CHAPTER=10-module-multi-file/3-chapter-the-preprocessor
 */
#include <stdio.h>

#define TWICE(x) x * 2
#define SQUARE(x) x *x

int main(void) {
    printf("%d ", TWICE(4 + 6));
    printf("%d ", SQUARE(3 + 4));
    printf("%d\n", 24 / TWICE(1));
    return 0;
}
