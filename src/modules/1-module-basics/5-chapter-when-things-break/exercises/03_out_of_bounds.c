/* Module 1, Chapter 1.5 — When Things Break
 * Exercise: fix a program that writes past the end of its memory. It should print 0,
 * 10, 20, 30, and 40, one per line.
 *
 * Check your work with:
 *   make check-mine CHAPTER=1-module-basics/5-chapter-when-things-break
 */
#include <stdio.h>

int main(void) {
    int slots[5];

    for (int i = 0; i <= 5; i++) {
        slots[i] = i * 10;
    }
    for (int i = 0; i < 5; i++) {
        printf("%d\n", slots[i]);
    }
    return 0;
}
