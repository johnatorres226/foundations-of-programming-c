/* Module 13, Chapter 13.1 — The Memory Model
 * Reference solution for exercises/01_is_it_safe.c
 * One approach among many — see PRD.md §10.
 */
enum order { NOTHING, SLEEP, VOLATILE_FLAG, SAME_LOCK, DIFFERENT_LOCKS, JOIN };

int is_safe(int a_writes, int b_writes, enum order between) {
    if (!a_writes && !b_writes) {
        return 1;
    }
    return between == SAME_LOCK || between == JOIN;
}
