/* Module 14, Chapter 14.2 — Function Pointers
 * Exercise: pick(), which returns the function that belongs to a sign.
 *
 * Check your work with:
 *   make check-mine CHAPTER=14-module-advanced/2-chapter-function-pointers
 */
#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>

typedef int (*operation)(int, int);

operation pick(char sign) {
    (void) sign;
    fprintf(stderr, "TODO: implement pick() in exercises/03_pick_op.c\n");
    exit(1);
}
