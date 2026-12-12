/* Module 9, Chapter 9.3 — Binary Files
 * Tests copy_bytes(), which copies any file, in pieces.
 */
#include <assert.h>
#include <stdio.h>

long copy_bytes(FILE *in, FILE *out);

int main(void) {
    FILE *in = tmpfile();
    FILE *out = tmpfile();

    assert(in != NULL && out != NULL);
    for (int i = 0; i < 10000; i++) {
        fputc(i % 256, in);
    }
    rewind(in);
    assert(copy_bytes(in, out) == 10000);
    assert(ftell(out) == 10000);
    rewind(out);
    for (int i = 0; i < 10000; i++) {
        assert(fgetc(out) == i % 256);
    }
    assert(fgetc(out) == EOF);
    assert(copy_bytes(in, out) == 0);
    fclose(in);
    fclose(out);
    return 0;
}
