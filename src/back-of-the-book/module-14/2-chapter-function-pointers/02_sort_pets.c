/* Module 14, Chapter 14.2 — Function Pointers
 * Reference solution for exercises/02_sort_pets.c
 * One approach among many — see PRD.md §10.
 */
#include <stdlib.h>
#include <string.h>

struct pet {
    char name[20];
    int age;
};

static int oldest_first(const void *a, const void *b) {
    const struct pet *x = a;
    const struct pet *y = b;

    if (x->age != y->age) {
        return (x->age < y->age) - (x->age > y->age);
    }
    return strcmp(x->name, y->name);
}

void sort_pets(struct pet *pets, int count) {
    qsort(pets, (size_t) count, sizeof(*pets), oldest_first);
}
