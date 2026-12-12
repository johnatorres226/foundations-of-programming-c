/* Module 9, Chapter 9.3 — Binary Files
 * Reference solution for exercises/02_load_players.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

struct player {
    char name[20];
    int score;
};

int load_players(FILE *f, struct player *list, int room) {
    return (int) fread(list, sizeof(*list), (size_t) room, f);
}
