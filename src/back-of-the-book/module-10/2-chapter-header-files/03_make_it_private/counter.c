/* Module 10, Chapter 10.2 — Header Files
 * Reference solution for exercises/03_make_it_private/
 * One approach among many — see PRD.md §10.
 */
#include "counter.h"

static int count = 0;

static int at_limit(void) {
    return count >= 10;
}

void counter_add(void) {
    if (!at_limit()) {
        count++;
    }
}

int counter_value(void) {
    return count;
}
