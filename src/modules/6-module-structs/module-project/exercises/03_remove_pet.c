/* Module 6 project — The Animal Shelter
 * Exercise: remove_pet(), which takes a pet out of the list and closes the gap.
 *
 * Check your work with:
 *   make check-mine CHAPTER=6-module-structs/module-project
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

enum kind { UNKNOWN, DOG, CAT, RABBIT };

struct pet {
    char name[20];
    enum kind kind;
    int age;
};

int remove_pet(struct pet *pets, int *count, const char *name) {
    (void) pets;
    (void) count;
    (void) name;
    fprintf(stderr, "TODO: implement remove_pet() in exercises/03_remove_pet.c\n");
    exit(1);
}
