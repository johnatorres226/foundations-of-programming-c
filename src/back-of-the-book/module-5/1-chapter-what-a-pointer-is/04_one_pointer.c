/* Module 5, Chapter 5.1 — What a Pointer Is
 * Reference solution for exercises/04_one_pointer.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

int main(void) {
    int tea = 1;
    int milk = 2;
    int *p = &tea;

    *p = 10;
    p = &milk;
    *p = 20;
    printf("tea %d\n", tea);
    printf("milk %d\n", milk);
    return 0;
}
