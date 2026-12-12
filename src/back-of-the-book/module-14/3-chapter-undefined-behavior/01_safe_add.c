/* Module 14, Chapter 14.3 — Undefined Behavior in Depth
 * Reference solution for exercises/01_safe_add.c
 * One approach among many — see PRD.md §10.
 */
#include <limits.h>

int safe_add(int a, int b, int *sum) {
    if (b > 0 && a > INT_MAX - b) {
        return 0;
    }
    if (b < 0 && a < INT_MIN - b) {
        return 0;
    }
    *sum = a + b;
    return 1;
}
