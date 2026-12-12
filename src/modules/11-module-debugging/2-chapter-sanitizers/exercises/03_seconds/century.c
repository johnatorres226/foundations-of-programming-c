/* Module 11, Chapter 11.2 — Sanitizers in Depth
 * Exercise: fix a sum that is too big for an int.
 *
 * Check your work with:
 *   make check-mine CHAPTER=11-module-debugging/2-chapter-sanitizers
 */
#include <stdio.h>

static long long seconds_in(int years) {
    int hours_in_year = 8766;

    return years * hours_in_year * 60 * 60;
}

int main(void) {
    int years = 100;

    printf("%lld seconds in %d years\n", seconds_in(years), years);
    return 0;
}
