/* Module 7, Chapter 7.4 — Leaks and Use-After-Free
 * Reference solution for exercises/04_two_owners.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct player {
    char *name;
};

static char *copy_text(const char *text) {
    char *copy = malloc(strlen(text) + 1);

    if (copy == NULL) {
        exit(1);
    }
    strcpy(copy, text);
    return copy;
}

static void player_clear(struct player *p) {
    free(p->name);
    p->name = NULL;
}

int main(void) {
    struct player first = {copy_text("Ann")};
    struct player second = {copy_text(first.name)};

    printf("%s\n", first.name);
    player_clear(&first);
    printf("%s\n", second.name);
    player_clear(&second);
    return 0;
}
