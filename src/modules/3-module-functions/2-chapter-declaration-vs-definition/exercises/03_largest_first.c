/* Module 3, Chapter 3.2 — Declaration vs Definition
 * Exercise: largest_of_three() at the top of the file, using a function defined below
 * it.
 *
 * Check your work with:
 *   make check-mine CHAPTER=3-module-functions/2-chapter-declaration-vs-definition
 */
#include <stdio.h>
#include <stdlib.h>

int largest_of_three(int a, int b, int c) {
    (void) a;
    (void) b;
    (void) c;
    fprintf(stderr,
            "TODO: implement largest_of_three() in exercises/03_largest_first.c\n");
    exit(1);
}

int larger(int a, int b) {
    (void) a;
    (void) b;
    fprintf(stderr, "TODO: implement larger() in exercises/03_largest_first.c\n");
    exit(1);
}
