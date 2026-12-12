/* Module 10, Chapter 10.2 — Header Files
 * Exercise: hide the helpers of counter.c, so that only its header's functions can be
 * seen.
 *
 * Check your work with:
 *   make check-mine CHAPTER=10-module-multi-file/2-chapter-header-files
 */
#include "counter.h"

int count = 0;

int at_limit(void) {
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
