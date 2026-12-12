/* Module 11, Chapter 11.2 — Sanitizers in Depth
 * Exercise: fix a program that is fine on ordinary input and breaks on one case. Find
 * the case first.
 *
 * Check your work with:
 *   make check-mine CHAPTER=11-module-debugging/2-chapter-sanitizers
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    char line[100] = "";

    while (fgets(line, sizeof(line), stdin) != NULL) {
        line[strcspn(line, "\n")] = '\0';

        size_t length = strlen(line);
        char *copy = malloc(length + 1);

        if (copy == NULL) {
            return 1;
        }
        strcpy(copy, line);
        printf("%c\n", copy[length - 1]);
        free(copy);
    }
    return 0;
}
