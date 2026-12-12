/* Module 10, Chapter 10.2 — Header Files
 * Tests a whole module: stack.c, which does what stack.h promises.
 */
#include "stack.h"

#include <assert.h>

int main(void) {
    struct stack s = {0};
    int value = -1;

    assert(stack_pop(&s, &value) == 0);
    assert(value == -1);
    assert(stack_push(&s, 10) == 1);
    assert(stack_push(&s, 20) == 1);
    assert(stack_size(&s) == 2);
    assert(stack_pop(&s, &value) == 1 && value == 20);
    assert(stack_pop(&s, &value) == 1 && value == 10);
    assert(stack_pop(&s, &value) == 0);

    for (int i = 0; i < STACK_ROOM; i++) {
        assert(stack_push(&s, i) == 1);
    }
    assert(stack_push(&s, 99) == 0);
    assert(stack_size(&s) == STACK_ROOM);
    assert(stack_pop(&s, &value) == 1 && value == STACK_ROOM - 1);
    return 0;
}
