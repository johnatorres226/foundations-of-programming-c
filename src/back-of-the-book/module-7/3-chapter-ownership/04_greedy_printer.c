/* Module 7, Chapter 7.3 — Ownership
 * Reference solution for exercises/04_greedy_printer.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Borrows word. */
void print_word(const char *word) {
    printf("%s\n", word);
}

int main(void) {
    char *word = malloc(4);

    if (word == NULL) {
        return 1;
    }
    strcpy(word, "tea");
    print_word(word);
    print_word(word);
    free(word);
    return 0;
}
