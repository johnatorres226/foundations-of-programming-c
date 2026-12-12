/* Module 11, Chapter 11.1 — Using a Debugger Properly
 * Reference solution for exercises/01_coldest_day.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

int main(void) {
    int days[] = {12, 7, 3, 9};
    int coldest = days[0];

    for (int i = 1; i < 4; i++) {
        if (days[i] < coldest) {
            coldest = days[i];
        }
    }
    printf("Coldest: %d\n", coldest);
    return 0;
}
