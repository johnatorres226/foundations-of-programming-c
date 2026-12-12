/* Module 7, Chapter 7.1 — Why Dynamic Memory
 * Reference solution for exercises/03_full_house.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

#define ROOM 5

int main(void) {
    int numbers[ROOM];
    int kept = 0;
    int lost = 0;
    int value = 0;

    while (scanf("%d", &value) == 1) {
        if (kept < ROOM) {
            numbers[kept] = value;
            kept++;
        } else {
            lost++;
        }
    }
    printf("Kept %d\n", kept);
    printf("No room for %d\n", lost);
    return numbers[0] == 0;
}
