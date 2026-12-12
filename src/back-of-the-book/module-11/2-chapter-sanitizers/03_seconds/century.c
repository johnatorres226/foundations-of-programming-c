/* Module 11, Chapter 11.2 — Sanitizers in Depth
 * Reference solution for exercises/03_seconds/
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

static long long seconds_in(int years) {
    int hours_in_year = 8766;

    return (long long) years * hours_in_year * 60 * 60;
}

int main(void) {
    int years = 100;

    printf("%lld seconds in %d years\n", seconds_in(years), years);
    return 0;
}
