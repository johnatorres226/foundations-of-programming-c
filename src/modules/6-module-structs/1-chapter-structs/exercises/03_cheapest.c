/* Module 6, Chapter 6.1 — Structs
 * Exercise: cheapest(), which finds the cheapest item in an array of structs.
 *
 * Check your work with:
 *   make check-mine CHAPTER=6-module-structs/1-chapter-structs
 */
#include <stdio.h>
#include <stdlib.h>

struct item {
    char name[20];
    int cents;
};

int cheapest(const struct item items[], int count) {
    (void) items;
    (void) count;
    fprintf(stderr, "TODO: implement cheapest() in exercises/03_cheapest.c\n");
    exit(1);
}
