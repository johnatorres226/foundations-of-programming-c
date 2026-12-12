/* Module 14, Chapter 14.1 — Bit Manipulation
 * Reference solution for exercises/01_bit_tools.c
 * One approach among many — see PRD.md §10.
 */
unsigned int bit_on(unsigned int x, int n) {
    return x | (1u << n);
}

unsigned int bit_off(unsigned int x, int n) {
    return x & ~(1u << n);
}

unsigned int bit_flip(unsigned int x, int n) {
    return x ^ (1u << n);
}

int bit_is_on(unsigned int x, int n) {
    return (x & (1u << n)) != 0;
}
