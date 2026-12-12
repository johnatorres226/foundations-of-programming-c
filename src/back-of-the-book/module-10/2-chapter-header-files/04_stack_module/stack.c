/* Module 10, Chapter 10.2 — Header Files
 * Reference solution for exercises/04_stack_module/
 * One approach among many — see PRD.md §10.
 */
#include "stack.h"

int stack_push(struct stack *s, int value) {
    if (s->count == STACK_ROOM) {
        return 0;
    }
    s->items[s->count] = value;
    s->count++;
    return 1;
}

int stack_pop(struct stack *s, int *value) {
    if (s->count == 0) {
        return 0;
    }
    s->count--;
    *value = s->items[s->count];
    return 1;
}

int stack_size(const struct stack *s) {
    return s->count;
}
