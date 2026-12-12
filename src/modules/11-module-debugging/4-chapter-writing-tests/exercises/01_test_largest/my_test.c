/* Module 11, Chapter 11.4 — Writing Tests for C
 * Exercise: a test for largest(). It must pass on good code and catch three broken
 * versions.
 *
 * Check your work with:
 *   make check-mine CHAPTER=11-module-debugging/4-chapter-writing-tests
 */
#include <assert.h>

int largest(const int *a, int count);

int main(void) {
    int middle[] = {3, 9, 4};

    /* TODO: add more cases, and delete this comment. */
    assert(largest(middle, 3) == 9);
    return 0;
}
