/* Module 4 project — A Grade Book
 * Tests find_name(), which finds a student in a list of names.
 */
#include <assert.h>

int find_name(const char names[][20], int count, const char wanted[]);

int main(void) {
    const char names[][20] = {"Ann", "Bo", "Christina"};

    assert(find_name(names, 3, "Ann") == 0);
    assert(find_name(names, 3, "Christina") == 2);
    assert(find_name(names, 3, "Chris") == -1);
    assert(find_name(names, 2, "Christina") == -1);
    return 0;
}
