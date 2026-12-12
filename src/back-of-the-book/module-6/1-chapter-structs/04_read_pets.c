/* Module 6, Chapter 6.1 — Structs
 * Reference solution for exercises/04_read_pets.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

struct pet {
    char name[20];
    int age;
};

int main(void) {
    struct pet pets[3] = {0};

    for (int i = 0; i < 3; i++) {
        if (scanf("%19s %d", pets[i].name, &pets[i].age) != 2) {
            return 1;
        }
    }
    for (int i = 2; i >= 0; i--) {
        printf("%s is %d\n", pets[i].name, pets[i].age);
    }
    return 0;
}
