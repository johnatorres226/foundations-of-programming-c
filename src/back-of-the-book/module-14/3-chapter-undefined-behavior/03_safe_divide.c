/* Module 14, Chapter 14.3 — Undefined Behavior in Depth
 * Reference solution for exercises/03_safe_divide.c
 * One approach among many — see PRD.md §10.
 */
#include <limits.h>

int safe_divide(int a, int b, int *result) {
    if (b == 0 || (a == INT_MIN && b == -1)) {
        return 0;
    }
    *result = a / b;
    return 1;
}
