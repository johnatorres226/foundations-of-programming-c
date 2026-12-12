/* Module 4, Chapter 4.4 — The `string.h` Toolkit
 * Reference solution for exercises/05_ends_with.c
 * One approach among many — see PRD.md §10.
 */
#include <string.h>

int ends_with(const char s[], const char ending[]) {
    int start = (int) strlen(s) - (int) strlen(ending);

    if (start < 0) {
        return 0;
    }
    for (int i = 0; ending[i] != '\0'; i++) {
        if (s[start + i] != ending[i]) {
            return 0;
        }
    }
    return 1;
}
