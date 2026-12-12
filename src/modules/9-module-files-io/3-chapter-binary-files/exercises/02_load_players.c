/* Module 9, Chapter 9.3 — Binary Files
 * Exercise: load_players(), which reads structs from a stream and says how many it got.
 *
 * Check your work with:
 *   make check-mine CHAPTER=9-module-files-io/3-chapter-binary-files
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct player {
    char name[20];
    int score;
};

int load_players(FILE *f, struct player *list, int room) {
    (void) f;
    (void) list;
    (void) room;
    fprintf(stderr, "TODO: implement load_players() in exercises/02_load_players.c\n");
    exit(1);
}
