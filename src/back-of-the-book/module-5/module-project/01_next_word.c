/* Module 5 project — Sort the Words
 * Reference solution for exercises/01_next_word.c
 * One approach among many — see PRD.md §10.
 */
#include <stddef.h>

char *next_word(char **cursor) {
    char *p = *cursor;
    char *start = NULL;

    while (*p == ' ') {
        p++;
    }
    if (*p == '\0') {
        *cursor = p;
        return NULL;
    }
    start = p;
    while (*p != '\0' && *p != ' ') {
        p++;
    }
    if (*p == ' ') {
        *p = '\0';
        p++;
    }
    *cursor = p;
    return start;
}
