/* Module 3, Chapter 3.3 — Scope and Lifetime
 * Exercise: add_points(), which returns a new score without using a global variable.
 *
 * Check your work with:
 *   make check-mine CHAPTER=3-module-functions/3-chapter-scope-and-lifetime
 */
#include <stdio.h>
#include <stdlib.h>

int add_points(int score, int points) {
    (void) score;
    (void) points;
    fprintf(stderr, "TODO: implement add_points() in exercises/03_no_globals.c\n");
    exit(1);
}
