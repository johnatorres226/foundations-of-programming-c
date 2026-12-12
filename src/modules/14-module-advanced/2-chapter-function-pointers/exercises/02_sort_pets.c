/* Module 14, Chapter 14.2 — Function Pointers
 * Exercise: sort_pets(), which sorts structs with qsort: oldest first, then by name.
 *
 * Check your work with:
 *   make check-mine CHAPTER=14-module-advanced/2-chapter-function-pointers
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct pet {
    char name[20];
    int age;
};

void sort_pets(struct pet *pets, int count) {
    (void) pets;
    (void) count;
    fprintf(stderr, "TODO: implement sort_pets() in exercises/02_sort_pets.c\n");
    exit(1);
}
