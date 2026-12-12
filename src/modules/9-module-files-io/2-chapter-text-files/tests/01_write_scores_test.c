/* Module 9, Chapter 9.2 — Reading and Writing Text Files
 * Tests write_scores(), which writes names and scores to a stream, one per line.
 */
#include <assert.h>
#include <stdio.h>
#include <string.h>

struct score {
    char name[20];
    int points;
};

void write_scores(FILE *f, const struct score *list, int count);

int main(void) {
    struct score list[] = {{"Ann", 90}, {"Bo", -5}};
    char text[100] = "";
    FILE *f = tmpfile();

    assert(f != NULL);
    write_scores(f, list, 2);
    rewind(f);
    size_t length = fread(text, 1, sizeof(text) - 1, f);
    text[length] = '\0';
    assert(strcmp(text, "Ann 90\nBo -5\n") == 0);
    fclose(f);
    return 0;
}
