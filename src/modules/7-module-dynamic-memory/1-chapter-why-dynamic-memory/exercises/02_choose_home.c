/* Module 7, Chapter 7.1 — Why Dynamic Memory
 * Exercise: choose_home(), which says whether some data belongs on the stack or the
 * heap.
 *
 * Check your work with:
 *   make check-mine CHAPTER=7-module-dynamic-memory/1-chapter-why-dynamic-memory
 */
#include <stdio.h>
#include <stdlib.h>

enum home { STACK, HEAP };

struct need {
    int size_is_known; /* 1 if you know the size while writing the code */
    int outlives_call; /* 1 if it must still be there after the function ends */
    long bytes;        /* the size, or your best guess */
};

enum home choose_home(const struct need *n) {
    (void) n;
    fprintf(stderr, "TODO: implement choose_home() in exercises/02_choose_home.c\n");
    exit(1);
}
