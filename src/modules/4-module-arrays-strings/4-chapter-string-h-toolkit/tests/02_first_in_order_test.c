/* Module 4, Chapter 4.4 — The `string.h` Toolkit
 * Tests first_in_order(), which finds the word that comes first in a short list.
 */
#include <assert.h>

int first_in_order(const char words[][10], int count);

int main(void) {
    const char fruit[][10] = {"pear", "apple", "plum"};
    const char same[][10] = {"fig", "fig"};

    assert(first_in_order(fruit, 3) == 1);
    assert(first_in_order(fruit, 1) == 0);
    assert(first_in_order(same, 2) == 0);
    return 0;
}
