/* Module 10 project — A Library Others Can Use
 * Reference solution for exercises/01_textkit/
 * One approach among many — see PRD.md §10.
 */
#include "textkit.h"

#include <ctype.h>
#include <string.h>

static int is_space(char c) {
    return isspace((unsigned char) c) != 0;
}

int tk_trim(char *text) {
    int length = (int) strlen(text);
    int start = 0;
    int end = length;

    while (start < end && is_space(text[start])) {
        start++;
    }
    while (end > start && is_space(text[end - 1])) {
        end--;
    }
    memmove(text, text + start, (size_t) (end - start));
    text[end - start] = '\0';
    return length - (end - start);
}

int tk_words(const char *text) {
    int count = 0;

    for (int i = 0; text[i] != '\0'; i++) {
        if (!is_space(text[i]) && (i == 0 || is_space(text[i - 1]))) {
            count++;
        }
    }
    return count;
}

int tk_replace(char *text, char from, char to) {
    int count = 0;

    for (int i = 0; text[i] != '\0'; i++) {
        if (text[i] == from) {
            text[i] = to;
            count++;
        }
    }
    return count;
}

void tk_title(char *text) {
    for (int i = 0; text[i] != '\0'; i++) {
        unsigned char c = (unsigned char) text[i];
        int first = i == 0 || is_space(text[i - 1]);

        text[i] = (char) (first ? toupper(c) : tolower(c));
    }
}
