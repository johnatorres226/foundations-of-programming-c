/* Module 7, Chapter 7.3 — Ownership
 * Tests join_text(), which joins two strings with a space between them.
 */
#include <assert.h>
#include <stdlib.h>
#include <string.h>

char *join_text(const char *a, const char *b);

int main(void) {
    char first[] = "Ada";
    char *name = join_text(first, "Lovelace");

    assert(name != NULL);
    assert(strcmp(name, "Ada Lovelace") == 0);
    assert(strcmp(first, "Ada") == 0);
    free(name);

    name = join_text("", "x");
    assert(name != NULL && strcmp(name, " x") == 0);
    free(name);
    return 0;
}
