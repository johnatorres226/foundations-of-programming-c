/* Module 14, Chapter 14.1 — Bit Manipulation
 * Reference solution for exercises/03_to_binary.c
 * One approach among many — see PRD.md §10.
 */
void to_binary(unsigned int x, char *out) {
    for (int i = 0; i < 8; i++) {
        out[i] = (x & (1u << (7 - i))) ? '1' : '0';
    }
    out[8] = '\0';
}
