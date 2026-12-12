/* Module 3, Chapter 3.2 — Declaration vs Definition
 * Reference solution for exercises/01_missing_prototype.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

int add(int a, int b);

int main(void) {
    printf("Total: %d\n", add(10, 20));
    return 0;
}

int add(int a, int b) {
    return a + b;
}
