/* Module 12, Chapter 12.1 — Why Concurrency
 * Reference solution for exercises/01_my_share.c
 * One approach among many — see PRD.md §10.
 */
int share_start(int count, int workers, int me) {
    return (int) ((long long) count * me / workers);
}
