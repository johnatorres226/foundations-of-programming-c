/* Module 5, Chapter 5.4 — Pointers and Arrays
 * Exercise: fix a program that tries to find an array's size inside a function. It
 * should print "Sum: 150".
 *
 * Check your work with:
 *   make check-mine CHAPTER=5-module-pointers/4-chapter-pointers-and-arrays
 */
#include <stdio.h>

int sum(int a[]) {
    int size = sizeof(a) / sizeof(a[0]);
    int total = 0;

    for (int i = 0; i < size; i++) {
        total += a[i];
    }
    return total;
}

int main(void) {
    int scores[] = {10, 20, 30, 40, 50};

    printf("Sum: %d\n", sum(scores));
    return 0;
}
