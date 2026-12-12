/* Module 7, Chapter 7.4 — Leaks and Use-After-Free
 * Reference solution for exercises/02_early_return.c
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

static int is_polite(const char *text) {
    char *copy = get(text);
    int polite = 1;

    for (int i = 0; copy[i] != '\0'; i++) {
        if (copy[i] == '!') {
            polite = 0;
        }
    }
    give_back(copy);
    return polite;
}

int main(void) {
    printf("%d\n", is_polite("Good morning."));
    printf("%d\n", is_polite("Hey! You!"));
    printf("Still out: %d\n", still_out);
    return 0;
}
