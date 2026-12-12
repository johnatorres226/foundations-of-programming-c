/* Module 7, Chapter 7.4 — Leaks and Use-After-Free
 * Exercise: fix a program that loses a block. It should print "Still out: 0".
 *
 * Check your work with:
 *   make check-mine CHAPTER=7-module-dynamic-memory/4-chapter-leaks-and-use-after-free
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
    name = get("Bo");
    printf("%s\n", name);
    give_back(name);
    printf("Still out: %d\n", still_out);
    return 0;
}
