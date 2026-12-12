/* Module 7, Chapter 7.1 — Why Dynamic Memory
 * Exercise: fix a program that reads more numbers than its array can hold.
 *
 * Check your work with:
 *   make check-mine CHAPTER=7-module-dynamic-memory/1-chapter-why-dynamic-memory
 */
#include <stdio.h>

#define ROOM 5

int main(void) {
    int numbers[ROOM];
    int kept = 0;
    int lost = 0;
    int value = 0;

    while (scanf("%d", &value) == 1) {
        numbers[kept] = value;
        kept++;
    }
    printf("Kept %d\n", kept);
    printf("No room for %d\n", lost);
    return numbers[0] == 0;
}
