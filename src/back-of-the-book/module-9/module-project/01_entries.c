/* Module 9 project — A Phone Book That Remembers
 * Reference solution for exercises/01_entries.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

struct entry {
    char name[20];
    char number[20];
};

int write_entries(FILE *f, const struct entry *book, int count) {
    for (int i = 0; i < count; i++) {
        if (fprintf(f, "%s %s\n", book[i].name, book[i].number) < 0) {
            return 0;
        }
    }
    return 1;
}

int read_entries(FILE *f, struct entry *book, int room) {
    char line[101];
    int count = 0;

    while (count < room && fgets(line, sizeof(line), f) != NULL) {
        if (sscanf(line, "%19s %19s", book[count].name, book[count].number) == 2) {
            count++;
        }
    }
    return count;
}
