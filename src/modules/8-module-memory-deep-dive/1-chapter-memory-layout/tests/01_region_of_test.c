/* Module 8, Chapter 8.1 — How Memory Is Laid Out
 * Tests region_of(), which names the region of each thing in a short program.
 */
#include <assert.h>

/* The program to think about:
 *
 *     int visits = 0;
 *
 *     void greet(int times) {
 *         static int calls = 0;
 *         char *copy = malloc(20);
 *         strcpy(copy, "hello");
 *         ...
 *     }
 */
enum region { STATIC, STACK, HEAP };
enum thing { VISITS, TIMES, CALLS, COPY, BLOCK_COPY_POINTS_TO, THE_TEXT_HELLO };

enum region region_of(enum thing t);

int main(void) {
    assert(region_of(VISITS) == STATIC);
    assert(region_of(TIMES) == STACK);
    assert(region_of(CALLS) == STATIC);
    assert(region_of(COPY) == STACK);
    assert(region_of(BLOCK_COPY_POINTS_TO) == HEAP);
    assert(region_of(THE_TEXT_HELLO) == STATIC);
    return 0;
}
