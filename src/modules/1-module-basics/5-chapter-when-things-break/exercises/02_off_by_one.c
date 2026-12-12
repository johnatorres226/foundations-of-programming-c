/* Module 1, Chapter 1.5 — When Things Break
 * Exercise: fix a program that gives the wrong answer. It should print "Sum: 15".
 *
 * Check your work with:
 *   make check-mine CHAPTER=1-module-basics/5-chapter-when-things-break
 */
#include <stdio.h>

int main(void) {
    int total = 0;

    for (int i = 2; i <= 5; i++) {
        total += i;
    }
    printf("Sum: %d\n", total);
    return 0;
}
