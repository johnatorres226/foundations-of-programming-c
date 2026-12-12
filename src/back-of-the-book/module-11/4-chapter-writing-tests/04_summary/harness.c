/* Module 11, Chapter 11.4 — Writing Tests for C
 * Reference solution for exercises/04_summary/
 * One approach among many — see PRD.md §10.
 */
#include "harness.h"

#include <stdio.h>

static int checks = 0;
static int passed = 0;

void check(const char *name, int ok) {
    checks++;
    if (ok) {
        passed++;
    } else {
        printf("FAIL %s\n", name);
    }
}

int summary(void) {
    printf("%d of %d passed\n", passed, checks);
    return passed != checks;
}
