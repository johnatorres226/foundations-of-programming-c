/* Module 9, Chapter 9.1 — Streams
 * Reference solution for exercises/03_number_lines.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

int main(void) {
    char line[201] = "";
    int number = 0;

    while (fgets(line, sizeof(line), stdin) != NULL) {
        number++;
        printf("%3d  %s", number, line);
    }
    fprintf(stderr, "%d lines\n", number);
    return 0;
}
