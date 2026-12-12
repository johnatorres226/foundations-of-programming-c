/* Module 14, Chapter 14.2 — Function Pointers
 * Tests sort_pets(), which sorts structs with qsort: oldest first, then by name.
 */
#include <assert.h>
#include <string.h>

struct pet {
    char name[20];
    int age;
};

void sort_pets(struct pet *pets, int count);

int main(void) {
    struct pet pets[] = {{"Rex", 4}, {"Mia", 9}, {"Bo", 4}, {"Ida", 12}};

    sort_pets(pets, 4);
    assert(strcmp(pets[0].name, "Ida") == 0);
    assert(strcmp(pets[1].name, "Mia") == 0);
    assert(strcmp(pets[2].name, "Bo") == 0);
    assert(strcmp(pets[3].name, "Rex") == 0 && pets[3].age == 4);
    sort_pets(pets, 1);
    assert(strcmp(pets[0].name, "Ida") == 0);
    return 0;
}
