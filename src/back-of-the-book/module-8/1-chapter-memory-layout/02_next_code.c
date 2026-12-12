/* Module 8, Chapter 8.1 — How Memory Is Laid Out
 * Reference solution for exercises/02_next_code.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

const char *next_code(void) {
    static int count = 0;
    static char code[20];

    count++;
    snprintf(code, sizeof(code), "T-%d", count);
    return code;
}
