/* Module 7, Chapter 7.4 — Leaks and Use-After-Free
 * Reference solution for exercises/01_lost_block.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int still_out = 0;

static char *get(const char *text) {
    char *block = malloc(strlen(text) + 1);

    if (block == NULL) {
        exit(1);
    }
    strcpy(block, text);
    still_out++;
    return block;
}

static void give_back(char *block) {
    free(block);
    still_out--;
}

int main(void) {
    char *name = get("Ann");

    printf("%s\n", name);
    give_back(name);
    name = get("Bo");
    printf("%s\n", name);
    give_back(name);
    printf("Still out: %d\n", still_out);
    return 0;
}
