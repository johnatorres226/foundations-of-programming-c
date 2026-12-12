/* Module 10, Chapter 10.3 — The Preprocessor
 * Reference solution for exercises/03_check_macro/
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

static int failures = 0;

#define CHECK(condition)                                                               \
    do {                                                                               \
        if (!(condition)) {                                                            \
            printf("line %d: %s\n", __LINE__, #condition);                             \
            failures++;                                                                \
        }                                                                              \
    } while (0)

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
