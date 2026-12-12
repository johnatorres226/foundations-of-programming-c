/* Module 7, Chapter 7.1 — Why Dynamic Memory
 * Tests choose_home(), which says whether some data belongs on the stack or the heap.
 */
#include <assert.h>

enum home { STACK, HEAP };

struct need {
    int size_is_known; /* 1 if you know the size while writing the code */
    int outlives_call; /* 1 if it must still be there after the function ends */
    long bytes;        /* the size, or your best guess */
};

enum home choose_home(const struct need *n);

int main(void) {
    struct need counter = {1, 0, 4};
    struct need photo = {0, 0, 50};
    struct need result = {1, 1, 40};
    struct need huge = {1, 0, 5000000};
    struct need edge = {1, 0, 100000};

    assert(choose_home(&counter) == STACK);
    assert(choose_home(&photo) == HEAP);
    assert(choose_home(&result) == HEAP);
    assert(choose_home(&huge) == HEAP);
    assert(choose_home(&edge) == STACK);
    return 0;
}
