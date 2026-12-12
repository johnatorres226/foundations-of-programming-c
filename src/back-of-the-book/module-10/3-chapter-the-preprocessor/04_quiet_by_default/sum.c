/* Module 10, Chapter 10.3 — The Preprocessor
 * Reference solution for exercises/04_quiet_by_default/
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

int main(void) {
    int total = 0;
    int value = 0;

    while (scanf("%d", &value) == 1) {
#ifdef VERBOSE
        printf("read %d\n", value);
#endif
        total += value;
    }
    printf("%d\n", total);
    return 0;
}
