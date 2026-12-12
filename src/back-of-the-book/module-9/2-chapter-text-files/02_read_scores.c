/* Module 9, Chapter 9.2 — Reading and Writing Text Files
 * Reference solution for exercises/02_read_scores.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

struct score {
    char name[20];
    int points;
};

int read_scores(FILE *f, struct score *list, int room) {
    char line[101];
    int count = 0;

    while (count < room && fgets(line, sizeof(line), f) != NULL) {
        if (sscanf(line, "%19s %d", list[count].name, &list[count].points) == 2) {
            count++;
        }
    }
    return count;
}
