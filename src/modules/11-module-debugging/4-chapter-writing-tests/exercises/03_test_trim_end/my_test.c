/* Module 11, Chapter 11.4 — Writing Tests for C
 * Exercise: a test for trim_end(), which changes text in place. Catch four broken
 * versions.
 *
 * Check your work with:
 *   make check-mine CHAPTER=11-module-debugging/4-chapter-writing-tests
 */
#include <assert.h>
#include <string.h>

int trim_end(char *text);

int main(void) {
    char none[] = "tea";

    /* TODO: add more cases, and delete this comment. */
    assert(trim_end(none) == 0);
    assert(strcmp(none, "tea") == 0);
    return 0;
}
