/* Module 9, Chapter 9.1 — Streams
 * Tests report(), which writes a result to one stream or a complaint to another.
 */
#include <assert.h>
#include <stdio.h>
#include <string.h>

int report(FILE *out, FILE *err, int a, int b);

static void check(FILE *f, const char *expected) {
    char text[100] = "";
    size_t length = 0;

    rewind(f);
    length = fread(text, 1, sizeof(text) - 1, f);
    text[length] = '\0';
    assert(strcmp(text, expected) == 0);
}

int main(void) {
    FILE *out = tmpfile();
    FILE *err = tmpfile();

    assert(out != NULL && err != NULL);
    assert(report(out, err, 10, 5) == 1);
    check(out, "10 / 5 = 2\n");
    check(err, "");
    assert(report(out, err, 10, 0) == 0);
    check(err, "cannot divide by 0\n");
    check(out, "10 / 5 = 2\n");
    fclose(out);
    fclose(err);
    return 0;
}
