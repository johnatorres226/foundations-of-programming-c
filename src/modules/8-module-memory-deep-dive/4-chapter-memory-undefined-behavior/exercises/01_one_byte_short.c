/* Module 8, Chapter 8.4 — Undefined Behavior Around Memory
 * Exercise: fix a program that asks for one byte too few. It should print "hello!".
 *
 * Check your work with:
 *   make check-mine
 * CHAPTER=8-module-memory-deep-dive/4-chapter-memory-undefined-behavior
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    const char *word = "hello";
    size_t length = strlen(word);
    char *loud = malloc(length + 1);

    if (loud == NULL) {
        return 1;
    }
    strcpy(loud, word);
    loud[length] = '!';
    loud[length + 1] = '\0';
    printf("%s\n", loud);
    free(loud);
    return 0;
}
