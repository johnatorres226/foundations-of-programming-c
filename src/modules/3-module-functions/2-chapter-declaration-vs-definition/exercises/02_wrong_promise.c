/* Module 3, Chapter 3.2 — Declaration vs Definition
 * Exercise: fix a program whose prototype does not match its definition. It should
 * print "Half: 2.5".
 *
 * Check your work with:
 *   make check-mine CHAPTER=3-module-functions/2-chapter-declaration-vs-definition
 */
#include <stdio.h>

int half(int n);

int main(void) {
    printf("Half: %.1f\n", half(5));
    return 0;
}

double half(int n) {
    return n / 2.0;
}
