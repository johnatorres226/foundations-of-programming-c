/* Module 14, Chapter 14.1 — Bit Manipulation
 * Reference solution for exercises/05_days.c
 * One approach among many — see PRD.md §10.
 */
unsigned int both_free(unsigned int a, unsigned int b) {
    return a & b;
}

int first_day(unsigned int days) {
    for (int day = 0; day < 7; day++) {
        if (days & (1u << day)) {
            return day;
        }
    }
    return -1;
}
