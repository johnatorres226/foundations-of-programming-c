/* Module 11, Chapter 11.2 — Sanitizers in Depth
 * Reference solution for exercises/01_name_tag.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static char *make_tag(const char *name) {
    size_t size = strlen(name) + strlen("[  ]") + 1;
    char *tag = malloc(size);

    if (tag == NULL) {
        return NULL;
    }
    strcpy(tag, "[ ");
    strcat(tag, name);
    strcat(tag, " ]");
    return tag;
}

int main(void) {
    char *tag = make_tag("Ann");

    if (tag == NULL) {
        return 1;
    }
    printf("%s\n", tag);
    free(tag);
    return 0;
}
