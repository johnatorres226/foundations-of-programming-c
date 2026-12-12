/* Module 8, Chapter 8.1 — How Memory Is Laid Out
 * Exercise: fix a program that tries to change text in quotes. It should print "bat".
 *
 * Check your work with:
 *   make check-mine CHAPTER=8-module-memory-deep-dive/1-chapter-memory-layout
 */
#include <stdio.h>

int main(void) {
    char *word = "cat";

    word[0] = 'b';
    printf("%s\n", word);
    return 0;
}
