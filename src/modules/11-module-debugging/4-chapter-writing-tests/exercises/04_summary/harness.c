/* Module 11, Chapter 11.4 — Writing Tests for C
 * Exercise: a harness that runs every check, lists the failures, and returns the right
 * exit code.
 *
 * Check your work with:
 *   make check-mine CHAPTER=11-module-debugging/4-chapter-writing-tests
 */
#include "harness.h"

/* TODO: two static counts, and the two functions. Delete this comment when you are
 * done. */
void check(const char *name, int ok) {
    (void) name;
    (void) ok;
}

int summary(void) {
    return 0;
}
