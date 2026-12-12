/* Module 10 project — A Library Others Can Use
 * Exercise: the library itself: textkit.h and textkit.c.
 *
 * Check your work with:
 *   make check-mine CHAPTER=10-module-multi-file/module-project
 */
#include "textkit.h"

#include <stdio.h>
#include <stdlib.h>

int tk_trim(char *text) {
    (void) text;
    fprintf(stderr, "TODO: implement tk_trim() in textkit.c\n");
    exit(1);
}

int tk_words(const char *text) {
    (void) text;
    fprintf(stderr, "TODO: implement tk_words() in textkit.c\n");
    exit(1);
}

int tk_replace(char *text, char from, char to) {
    (void) text;
    (void) from;
    (void) to;
    fprintf(stderr, "TODO: implement tk_replace() in textkit.c\n");
    exit(1);
}

void tk_title(char *text) {
    (void) text;
    fprintf(stderr, "TODO: implement tk_title() in textkit.c\n");
    exit(1);
}
