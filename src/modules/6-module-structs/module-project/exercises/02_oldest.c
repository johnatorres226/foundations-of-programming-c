/* Module 6 project — The Animal Shelter
 * Exercise: oldest(), which finds the oldest pet of one kind.
 *
 * Check your work with:
 *   make check-mine CHAPTER=6-module-structs/module-project
 */
#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>

enum kind { UNKNOWN, DOG, CAT, RABBIT };

struct pet {
    char name[20];
    enum kind kind;
    int age;
};

const struct pet *oldest(const struct pet *pets, int count, enum kind kind) {
    (void) pets;
    (void) count;
    (void) kind;
    fprintf(stderr, "TODO: implement oldest() in exercises/02_oldest.c\n");
    exit(1);
}
