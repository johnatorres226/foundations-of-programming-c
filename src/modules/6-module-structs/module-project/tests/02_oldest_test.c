/* Module 6 project — The Animal Shelter
 * Tests oldest(), which finds the oldest pet of one kind.
 */
#include <assert.h>
#include <stddef.h>

enum kind { UNKNOWN, DOG, CAT, RABBIT };

struct pet {
    char name[20];
    enum kind kind;
    int age;
};

const struct pet *oldest(const struct pet *pets, int count, enum kind kind);

int main(void) {
    struct pet pets[] = {
        {"Rex", DOG, 9}, {"Tib", CAT, 2}, {"Moe", DOG, 14}, {"Old", DOG, 14}};

    assert(oldest(pets, 4, DOG) == &pets[2]);
    assert(oldest(pets, 4, CAT) == &pets[1]);
    assert(oldest(pets, 4, RABBIT) == NULL);
    assert(oldest(pets, 0, DOG) == NULL);
    return 0;
}
