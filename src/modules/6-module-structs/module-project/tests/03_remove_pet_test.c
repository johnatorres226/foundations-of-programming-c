/* Module 6 project — The Animal Shelter
 * Tests remove_pet(), which takes a pet out of the list and closes the gap.
 */
#include <assert.h>
#include <string.h>

enum kind { UNKNOWN, DOG, CAT, RABBIT };

struct pet {
    char name[20];
    enum kind kind;
    int age;
};

int remove_pet(struct pet *pets, int *count, const char *name);

int main(void) {
    struct pet pets[] = {{"Rex", DOG, 9}, {"Tib", CAT, 2}, {"Moe", DOG, 14}};
    int count = 3;

    assert(remove_pet(pets, &count, "Zed") == 0);
    assert(count == 3);
    assert(remove_pet(pets, &count, "Rex") == 1);
    assert(count == 2);
    assert(strcmp(pets[0].name, "Tib") == 0 && pets[0].age == 2);
    assert(strcmp(pets[1].name, "Moe") == 0 && pets[1].kind == DOG);
    assert(remove_pet(pets, &count, "Moe") == 1);
    assert(remove_pet(pets, &count, "Tib") == 1);
    assert(count == 0);
    return 0;
}
