/* Module 10, Chapter 10.2 — Header Files
 * Exercise: a whole module: stack.c, which does what stack.h promises.
 *
 * Check your work with:
 *   make check-mine CHAPTER=10-module-multi-file/2-chapter-header-files
 */
#include "stack.h"

#include <stdio.h>
#include <stdlib.h>

int stack_push(struct stack *s, int value) {
    (void) s;
    (void) value;
    fprintf(stderr, "TODO: implement stack_push() in stack.c\n");
    exit(1);
}

int stack_pop(struct stack *s, int *value) {
    (void) s;
    (void) value;
    fprintf(stderr, "TODO: implement stack_pop() in stack.c\n");
    exit(1);
}

int stack_size(const struct stack *s) {
    (void) s;
    fprintf(stderr, "TODO: implement stack_size() in stack.c\n");
    exit(1);
}
