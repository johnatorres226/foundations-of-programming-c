/* Module 11, Chapter 11.2 — Sanitizers in Depth
 * Exercise: fix a heap-buffer-overflow. It should print "[ Ann ]".
 *
 * Check your work with:
 *   make check-mine CHAPTER=11-module-debugging/2-chapter-sanitizers
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static char *make_tag(const char *name) {
    size_t size = strlen(name) + 4;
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
