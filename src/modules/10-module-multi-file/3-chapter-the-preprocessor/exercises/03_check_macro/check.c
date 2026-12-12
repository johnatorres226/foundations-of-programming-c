/* Module 10, Chapter 10.3 — The Preprocessor
 * Exercise: CHECK(), a macro that reports the line where a check failed.
 *
 * Check your work with:
 *   make check-mine CHAPTER=10-module-multi-file/3-chapter-the-preprocessor
 */
#include <stdio.h>

static int failures = 0;

/* TODO: replace this with your own, and delete this comment. */
#define CHECK(condition) (void) (condition)

int main(void) {
    CHECK(1 + 1 == 2);
    CHECK(2 + 2 == 5);
    if (failures > 0)
        CHECK(1 > 3);
    else
        CHECK(1 > 4);
    printf("%d failed\n", failures);
    return 0;
}
