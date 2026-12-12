/* Module 9, Chapter 9.2 — Reading and Writing Text Files
 * Reference solution for exercises/04_copy_lines.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>
#include <string.h>

int copy_matching(FILE *in, FILE *out, const char *word) {
    char line[201];
    int count = 0;

    while (fgets(line, sizeof(line), in) != NULL) {
        if (strstr(line, word) != NULL) {
            fputs(line, out);
            count++;
        }
    }
    return count;
}
