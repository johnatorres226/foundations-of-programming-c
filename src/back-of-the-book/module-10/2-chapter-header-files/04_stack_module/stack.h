#ifndef STACK_H
#define STACK_H

#define STACK_ROOM 8

struct stack {
    int items[STACK_ROOM];
    int count;
};

/* Puts value on top. Returns 1, or 0 if the stack is full. */
int stack_push(struct stack *s, int value);

/* Takes the top one off, into *value. Returns 1, or 0 if the stack is empty. */
int stack_pop(struct stack *s, int *value);

/* How many are on the stack now. */
int stack_size(const struct stack *s);

#endif
