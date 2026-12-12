/* Module 11, Chapter 11.3 — Valgrind and Memory Profiling
 * Exercise: fix a leak inside a loop. The output stays the same.
 *
 * Check your work with:
 *   make check-mine CHAPTER=11-module-debugging/3-chapter-valgrind
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static char *loud(const char *word) {
    char *copy = malloc(strlen(word) + 2);

    if (copy == NULL) {
        exit(1);
    }
    strcpy(copy, word);
    strcat(copy, "!");
    return copy;
}

int main(void) {
    const char *words[] = {"tea", "cake", "juice"};

    for (int i = 0; i < 3; i++) {
        char *text = loud(words[i]);

        printf("%s ", text);
    }
    printf("\n");
    return 0;
}
