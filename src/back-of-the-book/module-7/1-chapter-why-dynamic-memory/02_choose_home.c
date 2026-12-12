/* Module 7, Chapter 7.1 — Why Dynamic Memory
 * Reference solution for exercises/02_choose_home.c
 * One approach among many — see PRD.md §10.
 */
enum home { STACK, HEAP };

struct need {
    int size_is_known; /* 1 if you know the size while writing the code */
    int outlives_call; /* 1 if it must still be there after the function ends */
    long bytes;        /* the size, or your best guess */
};

enum home choose_home(const struct need *n) {
    if (!n->size_is_known || n->outlives_call || n->bytes > 100000) {
        return HEAP;
    }
    return STACK;
}
