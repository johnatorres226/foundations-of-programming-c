/* Module 10, Chapter 10.3 — The Preprocessor
 * Exercise: a program that says more when it is built with -DVERBOSE.
 *
 * Check your work with:
 *   make check-mine CHAPTER=10-module-multi-file/3-chapter-the-preprocessor
 */
#include <stdio.h>

int main(void) {
    int total = 0;
    int value = 0;

    while (scanf("%d", &value) == 1) {
        printf("read %d\n", value);
        total += value;
    }
    printf("%d\n", total);
    return 0;
}
