/* Module 6, Chapter 6.3 — Enums
 * Exercise: is_weekend(), which says whether a day is part of the weekend.
 *
 * Check your work with:
 *   make check-mine CHAPTER=6-module-structs/3-chapter-enums
 */
#include <stdio.h>
#include <stdlib.h>

enum day { MON, TUE, WED, THU, FRI, SAT, SUN };

int is_weekend(enum day d) {
    (void) d;
    fprintf(stderr, "TODO: implement is_weekend() in exercises/01_is_weekend.c\n");
    exit(1);
}
