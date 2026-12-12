/* Module 9, Chapter 9.2 — Reading and Writing Text Files
 * Reference solution for exercises/05_sum_file.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

int sum_file(const char *path, long *sum) {
    FILE *f = fopen(path, "r");
    long total = 0;
    int value = 0;

    if (f == NULL) {
        return 0;
    }
    while (fscanf(f, "%d", &value) == 1) {
        total += value;
    }
    fclose(f);
    *sum = total;
    return 1;
}
