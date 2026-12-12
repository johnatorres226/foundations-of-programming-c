/* Module 6, Chapter 6.2 — Structs and Pointers
 * Reference solution for exercises/01_birthday.c
 * One approach among many — see PRD.md §10.
 */
#include <stddef.h>

struct person {
    char name[20];
    int age;
};

void birthday(struct person *p) {
    if (p == NULL) {
        return;
    }
    p->age++;
}
