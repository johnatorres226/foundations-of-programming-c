/* Module 11, Chapter 11.4 — Writing Tests for C
 * Reference solution for exercises/02_test_leap/
 * One approach among many — see PRD.md §10.
 */
#include <assert.h>

int is_leap(int year);

int main(void) {
    assert(is_leap(2024) == 1);
    assert(is_leap(2023) == 0);
    assert(is_leap(2022) == 0);
    assert(is_leap(1900) == 0);
    assert(is_leap(2000) == 1);
    return 0;
}
