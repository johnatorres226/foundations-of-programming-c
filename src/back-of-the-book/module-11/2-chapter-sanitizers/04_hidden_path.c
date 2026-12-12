/* Module 11, Chapter 11.2 — Sanitizers in Depth
 * Reference solution for exercises/04_hidden_path.c
 * One approach among many — see PRD.md §10.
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
        if (length == 0) {
            printf("-\n");
        } else {
            printf("%c\n", copy[length - 1]);
        }
        free(copy);
    }
    return 0;
}
