/* Module 14, Chapter 14.1 — Bit Manipulation
 * Reference solution for exercises/02_count_bits.c
 * One approach among many — see PRD.md §10.
 */
int count_bits(unsigned int x) {
    int count = 0;

    while (x != 0) {
        count += (int) (x & 1u);
        x >>= 1;
    }
    return count;
}
