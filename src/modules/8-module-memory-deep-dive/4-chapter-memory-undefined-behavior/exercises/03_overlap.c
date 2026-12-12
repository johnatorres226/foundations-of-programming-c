/* Module 8, Chapter 8.4 — Undefined Behavior Around Memory
 * Exercise: fix a program that copies between two places that overlap. It should print
 * "bcdef".
 *
 * Check your work with:
 *   make check-mine
 * CHAPTER=8-module-memory-deep-dive/4-chapter-memory-undefined-behavior
 */
#include <stdio.h>
#include <string.h>

static void drop_first(char *text) {
    memcpy(text, text + 1, strlen(text));
}

int main(void) {
    char word[] = "abcdef";

    drop_first(word);
    printf("%s\n", word);
    return 0;
}
