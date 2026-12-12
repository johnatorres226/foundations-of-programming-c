/* Module 9, Chapter 9.4 — Handling I/O Errors
 * Exercise: fix a program that crashes when its save file is not there. It should print
 * "No saved game. Starting at level 1."
 *
 * Check your work with:
 *   make check-mine CHAPTER=9-module-files-io/4-chapter-io-errors
 */
#include <stdio.h>

int main(void) {
    FILE *f = fopen("build/no_such_save.txt", "r");
    char line[20];

    fgets(line, sizeof(line), f);
    fclose(f);
    printf("Welcome back to level %s.\n", line);
    return 0;
}
