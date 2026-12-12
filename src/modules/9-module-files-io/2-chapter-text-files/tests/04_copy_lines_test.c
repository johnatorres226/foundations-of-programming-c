/* Module 9, Chapter 9.2 — Reading and Writing Text Files
 * Tests copy_matching(), which copies only the lines that contain a word.
 */
#include <assert.h>
#include <stdio.h>
#include <string.h>

int copy_matching(FILE *in, FILE *out, const char *word);

int main(void) {
    char text[100] = "";
    FILE *in = tmpfile();
    FILE *out = tmpfile();

    assert(in != NULL && out != NULL);
    fputs("buy tea\nsell hat\ntea time\n", in);
    rewind(in);
    assert(copy_matching(in, out, "tea") == 2);
    rewind(out);
    size_t length = fread(text, 1, sizeof(text) - 1, out);
    text[length] = '\0';
    assert(strcmp(text, "buy tea\ntea time\n") == 0);
    fclose(in);
    fclose(out);
    return 0;
}
