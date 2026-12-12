/* Module 11, Chapter 11.1 — Using a Debugger Properly
 * Exercise: fix a program that finds the wrong smallest number. It should print
 * "Coldest: 3".
 *
 * Check your work with:
 *   make check-mine CHAPTER=11-module-debugging/1-chapter-using-a-debugger
 */
#include <stdio.h>

int main(void) {
    int days[] = {12, 7, 3, 9};
    int coldest = 0;

    for (int i = 1; i < 4; i++) {
        if (days[i] < coldest) {
            coldest = days[i];
        }
    }
    printf("Coldest: %d\n", coldest);
    return 0;
}
