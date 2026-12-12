/* Module 12 project — Many Hands
 * Reference solution for exercises/02_count_words.c
 * One approach among many — see PRD.md §10.
 */
#include <ctype.h>
#include <stdio.h>

long count_words(const char *path) {
    FILE *f = fopen(path, "r");
    long count = 0;
    int in_word = 0;

    if (f == NULL) {
        return -1;
    }
    for (int c = fgetc(f); c != EOF; c = fgetc(f)) {
        if (isspace(c)) {
            in_word = 0;
        } else if (!in_word) {
            in_word = 1;
            count++;
        }
    }
    fclose(f);
    return count;
}
