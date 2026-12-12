/* Module 3, Chapter 3.2 — Declaration vs Definition
 * Exercise: fix a program by adding a prototype. It should print "Total: 30".
 *
 * Check your work with:
 *   make check-mine CHAPTER=3-module-functions/2-chapter-declaration-vs-definition
 */
#include <stdio.h>

int main(void) {
    printf("Total: %d\n", add(10, 20));
    return 0;
}

int add(int a, int b) {
    return a + b;
}
