/* Module 3, Chapter 3.2 — Declaration vs Definition
 * Reference solution for exercises/02_wrong_promise.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

double half(int n);

int main(void) {
    printf("Half: %.1f\n", half(5));
    return 0;
}

double half(int n) {
    return n / 2.0;
}
