/* Module 8, Chapter 8.1 — How Memory Is Laid Out
 * Reference solution for exercises/01_region_of.c
 * One approach among many — see PRD.md §10.
 */
enum region { STATIC, STACK, HEAP };
enum thing { VISITS, TIMES, CALLS, COPY, BLOCK_COPY_POINTS_TO, THE_TEXT_HELLO };

enum region region_of(enum thing t) {
    switch (t) {
    case VISITS:
    case CALLS:
    case THE_TEXT_HELLO:
        return STATIC;
    case TIMES:
    case COPY:
        return STACK;
    case BLOCK_COPY_POINTS_TO:
        return HEAP;
    }
    return STATIC;
}
