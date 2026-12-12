/* Module 11, Chapter 11.4 — Writing Tests for C
 * Exercise: a test for is_leap(). It must catch versions that forget part of the rule.
 *
 * Check your work with:
 *   make check-mine CHAPTER=11-module-debugging/4-chapter-writing-tests
 */
#include <assert.h>

int is_leap(int year);

int main(void) {
    /* TODO: add more cases, and delete this comment. */
    assert(is_leap(2024) == 1);
    return 0;
}
