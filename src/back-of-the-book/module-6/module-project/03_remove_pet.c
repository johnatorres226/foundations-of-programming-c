/* Module 6 project — The Animal Shelter
 * Reference solution for exercises/03_remove_pet.c
 * One approach among many — see PRD.md §10.
 */
#include <string.h>

enum kind { UNKNOWN, DOG, CAT, RABBIT };

struct pet {
    char name[20];
    enum kind kind;
    int age;
};

int remove_pet(struct pet *pets, int *count, const char *name) {
    for (int i = 0; i < *count; i++) {
        if (strcmp(pets[i].name, name) == 0) {
            for (int j = i; j + 1 < *count; j++) {
                pets[j] = pets[j + 1];
            }
            (*count)--;
            return 1;
        }
    }
    return 0;
}
