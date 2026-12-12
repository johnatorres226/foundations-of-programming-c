/* Module 7, Chapter 7.4 — Leaks and Use-After-Free
 * Exercise: fix a program where two structs both think they own one name. It should
 * print "Ann" twice.
 *
 * Check your work with:
 *   make check-mine CHAPTER=7-module-dynamic-memory/4-chapter-leaks-and-use-after-free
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
    struct player second = {first.name};

    printf("%s\n", first.name);
    printf("%s\n", second.name);
    player_clear(&first);
    player_clear(&second);
    return 0;
}
