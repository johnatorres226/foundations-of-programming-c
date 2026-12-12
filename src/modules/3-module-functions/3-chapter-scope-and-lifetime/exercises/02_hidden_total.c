/* Module 3, Chapter 3.3 — Scope and Lifetime
 * Exercise: fix a program whose total never changes. It should print "Total: 10".
 *
 * Check your work with:
 *   make check-mine CHAPTER=3-module-functions/3-chapter-scope-and-lifetime
 */
#include <stdio.h>

int main(void) {
    int total = 0;

    for (int i = 1; i <= 4; i++) {
        int total = 0;
        total = total + i;
    }
    printf("Total: %d\n", total);
    return 0;
}
