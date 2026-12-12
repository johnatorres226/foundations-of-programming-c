/* Module 7, Chapter 7.3 — Ownership
 * Tests copy_text(), which returns a new copy of a string that the caller owns.
 */
#include <assert.h>
#include <stdlib.h>
#include <string.h>

char *copy_text(const char *text);

int main(void) {
    char original[] = "hello";
    char *copy = copy_text(original);

    assert(copy != NULL && copy != original);
    assert(strcmp(copy, "hello") == 0);
    original[0] = 'J';
    assert(strcmp(copy, "hello") == 0);
    free(copy);

    copy = copy_text("");
    assert(copy != NULL && copy[0] == '\0');
    free(copy);
    return 0;
}
