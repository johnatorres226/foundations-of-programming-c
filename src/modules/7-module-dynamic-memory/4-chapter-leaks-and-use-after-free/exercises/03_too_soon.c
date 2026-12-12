/* Module 7, Chapter 7.4 — Leaks and Use-After-Free
 * Exercise: fix a program that uses a list after freeing it. It should print "Total:
 * 60".
 *
 * Check your work with:
 *   make check-mine CHAPTER=7-module-dynamic-memory/4-chapter-leaks-and-use-after-free
 */
#include <stdio.h>
#include <stdlib.h>

static int total(int *list, int count) {
    int sum = 0;

    for (int i = 0; i < count; i++) {
        sum += list[i];
        if (i == 0) {
            free(list);
        }
    }
    return sum;
}

int main(void) {
    int *list = malloc(3 * sizeof(*list));

    if (list == NULL) {
        return 1;
    }
    for (int i = 0; i < 3; i++) {
        list[i] = (i + 1) * 10;
    }
    printf("Total: %d\n", total(list, 3));
    return 0;
}
