/* Module 7, Chapter 7.3 — Ownership
 * Exercise: fix a program where a function frees memory it only borrowed. It should
 * print "tea" twice.
 *
 * Check your work with:
 *   make check-mine CHAPTER=7-module-dynamic-memory/3-chapter-ownership
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void print_word(char *word) {
    printf("%s\n", word);
    free(word);
}

int main(void) {
    char *word = malloc(4);

    if (word == NULL) {
        return 1;
    }
    strcpy(word, "tea");
    print_word(word);
    print_word(word);
    return 0;
}
