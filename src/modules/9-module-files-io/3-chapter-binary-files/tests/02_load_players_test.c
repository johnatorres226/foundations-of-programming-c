/* Module 9, Chapter 9.3 — Binary Files
 * Tests load_players(), which reads structs from a stream and says how many it got.
 */
#include <assert.h>
#include <stdio.h>
#include <string.h>

struct player {
    char name[20];
    int score;
};

int load_players(FILE *f, struct player *list, int room);

int main(void) {
    struct player saved[3] = {{"Ann", 90}, {"Bo", 75}, {"Cy", 60}};
    struct player list[10] = {0};
    FILE *f = tmpfile();

    assert(f != NULL);
    fwrite(saved, sizeof(saved[0]), 3, f);
    rewind(f);
    assert(load_players(f, list, 10) == 3);
    assert(strcmp(list[2].name, "Cy") == 0 && list[2].score == 60);
    rewind(f);
    assert(load_players(f, list, 2) == 2);
    assert(load_players(f, list, 2) == 1);
    assert(load_players(f, list, 2) == 0);
    fclose(f);
    return 0;
}
