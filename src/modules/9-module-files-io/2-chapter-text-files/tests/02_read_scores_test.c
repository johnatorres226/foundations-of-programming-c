/* Module 9, Chapter 9.2 — Reading and Writing Text Files
 * Tests read_scores(), which reads lines back into an array and skips the bad ones.
 */
#include <assert.h>
#include <stdio.h>
#include <string.h>

struct score {
    char name[20];
    int points;
};

int read_scores(FILE *f, struct score *list, int room);

int main(void) {
    struct score list[3];
    FILE *f = tmpfile();

    assert(f != NULL);
    fputs("Ann 90\nthis is not a score\n\nBo -5\nCy 70\nDee 60\n", f);
    rewind(f);
    assert(read_scores(f, list, 3) == 3);
    assert(strcmp(list[0].name, "Ann") == 0 && list[0].points == 90);
    assert(strcmp(list[1].name, "Bo") == 0 && list[1].points == -5);
    assert(strcmp(list[2].name, "Cy") == 0 && list[2].points == 70);
    fclose(f);

    f = tmpfile();
    assert(f != NULL);
    assert(read_scores(f, list, 3) == 0);
    fclose(f);
    return 0;
}
