/* Module 6 project — The Animal Shelter
 * Reference solution for exercises/02_oldest.c
 * One approach among many — see PRD.md §10.
 */
#include <stddef.h>

enum kind { UNKNOWN, DOG, CAT, RABBIT };

struct pet {
    char name[20];
    enum kind kind;
    int age;
};

const struct pet *oldest(const struct pet *pets, int count, enum kind kind) {
    const struct pet *best = NULL;

    for (int i = 0; i < count; i++) {
        if (pets[i].kind == kind && (best == NULL || pets[i].age > best->age)) {
            best = &pets[i];
        }
    }
    return best;
}
