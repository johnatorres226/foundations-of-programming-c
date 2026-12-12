/* Module 14, Chapter 14.3 — Undefined Behavior in Depth
 * Exercise: fix a search that breaks on very large indexes.
 *
 * Check your work with:
 *   make check-mine CHAPTER=14-module-advanced/3-chapter-undefined-behavior
 */
#include <stdio.h>

static int middle(int low, int high) {
    return (low + high) / 2;
}

int main(void) {
    printf("%d\n", middle(0, 10));
    printf("%d\n", middle(1900000000, 2100000000));
    return 0;
}
