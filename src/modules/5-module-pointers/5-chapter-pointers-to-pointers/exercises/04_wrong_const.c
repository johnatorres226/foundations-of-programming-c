/* Module 5, Chapter 5.5 — Pointers to Pointers, and `const`
 * Exercise: fix a program that has const in the wrong place. It should print "Largest:
 * 12".
 *
 * Check your work with:
 *   make check-mine CHAPTER=5-module-pointers/5-chapter-pointers-to-pointers
 */
#include <stdio.h>

int main(void) {
    int numbers[] = {4, 12, 7};
    int *const best = numbers;
    int *const p = numbers;

    while (p < numbers + 3) {
        if (*p > *best) {
            best = p;
        }
        p++;
    }
    printf("Largest: %d\n", *best);
    return 0;
}
