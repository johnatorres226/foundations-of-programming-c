/* Module 10, Chapter 10.4 — Compiling and Linking Many Files
 * Reference solution for exercises/01_undefined/
 * One approach among many — see PRD.md §10.
 */
#include "sum.h"

static int add(int a, int b) {
    return a + b;
}

int sum(const int *numbers, int count) {
    int total = 0;

    for (int i = 0; i < count; i++) {
        total = add(total, numbers[i]);
    }
    return total;
}

int average(const int *numbers, int count) {
    return sum(numbers, count) / count;
}
