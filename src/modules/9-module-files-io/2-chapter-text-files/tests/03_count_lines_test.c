/* Module 9, Chapter 9.2 — Reading and Writing Text Files
 * Tests count_lines(), which counts the lines in a stream, one character at a time.
 */
#include <assert.h>
#include <stdio.h>

int count_lines(FILE *f);

static int lines_in(const char *text) {
    FILE *f = tmpfile();

    assert(f != NULL);
    fputs(text, f);
    rewind(f);
    int count = count_lines(f);
    fclose(f);
    return count;
}

int main(void) {
    assert(lines_in("one\ntwo\n") == 2);
    assert(lines_in("one\ntwo") == 2);
    assert(lines_in("") == 0);
    assert(lines_in("\n\n\n") == 3);
    return 0;
}
