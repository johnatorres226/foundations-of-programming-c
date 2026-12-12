/* Module 8, Chapter 8.4 — Undefined Behavior Around Memory
 * Reference solution for exercises/01_one_byte_short.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    const char *word = "hello";
    char *loud = malloc(strlen(word) + 2);

    if (loud == NULL) {
        return 1;
    }
    strcpy(loud, word);
    loud[strlen(word)] = '!';
    loud[strlen(word) + 1] = '\0';
    printf("%s\n", loud);
    free(loud);
    return 0;
}
