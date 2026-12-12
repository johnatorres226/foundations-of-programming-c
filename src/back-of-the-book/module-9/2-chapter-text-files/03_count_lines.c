/* Module 9, Chapter 9.2 — Reading and Writing Text Files
 * Reference solution for exercises/03_count_lines.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

int count_lines(FILE *f) {
    int count = 0;
    int last = '\n';
    int c = fgetc(f);

    while (c != EOF) {
        if (c == '\n') {
            count++;
        }
        last = c;
        c = fgetc(f);
    }
    if (last != '\n') {
        count++;
    }
    return count;
}
