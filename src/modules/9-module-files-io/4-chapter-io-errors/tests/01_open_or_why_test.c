/* Module 9, Chapter 9.4 — Handling I/O Errors
 * Tests open_or_why(), which opens a file, or explains why it could not.
 */
#include <assert.h>
#include <errno.h>
#include <stdio.h>
#include <string.h>

FILE *open_or_why(const char *path, char *why, size_t size);

int main(void) {
    char why[100] = "x";
    char expected[100] = "";
    const char *path = "build/open_or_why_test.txt";
    FILE *f = fopen(path, "w");

    assert(f != NULL);
    fclose(f);
    f = open_or_why(path, why, sizeof(why));
    assert(f != NULL && why[0] == '\0');
    fclose(f);

    remove(path);
    snprintf(expected, sizeof(expected), "%s: %s", path, strerror(ENOENT));
    f = open_or_why(path, why, sizeof(why));
    assert(f == NULL);
    assert(strcmp(why, expected) == 0);
    return 0;
}
