/* Module 9, Chapter 9.2 — Reading and Writing Text Files
 * Reference solution for exercises/01_write_scores.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

struct score {
    char name[20];
    int points;
};

void write_scores(FILE *f, const struct score *list, int count) {
    for (int i = 0; i < count; i++) {
        fprintf(f, "%s %d\n", list[i].name, list[i].points);
    }
}
