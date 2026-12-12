/* Module 8, Chapter 8.4 — Undefined Behavior Around Memory
 * Reference solution for exercises/03_overlap.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>
#include <string.h>

static void drop_first(char *text) {
    memmove(text, text + 1, strlen(text));
}

int main(void) {
    char word[] = "abcdef";

    drop_first(word);
    printf("%s\n", word);
    return 0;
}
