/* Module 9, Chapter 9.4 — Handling I/O Errors
 * Reference solution for exercises/04_missing_save.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

int main(void) {
    FILE *f = fopen("build/no_such_save.txt", "r");
    int level = 1;

    if (f == NULL) {
        printf("No saved game. Starting at level %d.\n", level);
        return 0;
    }
    if (fscanf(f, "%d", &level) != 1) {
        level = 1;
    }
    fclose(f);
    printf("Welcome back to level %d.\n", level);
    return 0;
}
