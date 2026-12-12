/* Module 14, Chapter 14.4 — Performance
 * Tests find_sorted(), which finds a number in a sorted array with very few looks.
 */
#include <assert.h>

int find_sorted(int count, int (*look)(int index), int value);

static int looks = 0;

static int look(int index) {
    assert(index >= 0 && index < 1000);
    looks++;
    return index * 3;
}

static int find(int count, int value) {
    looks = 0;
    int index = find_sorted(count, look, value);
    assert(looks <= 11);
    return index;
}

int main(void) {
    assert(find(1000, 0) == 0);
    assert(find(1000, 2997) == 999);
    assert(find(1000, 1500) == 500);
    assert(find(1000, 1501) == -1);
    assert(find(1000, -5) == -1);
    assert(find(1000, 5000) == -1);
    assert(find(1, 0) == 0);
    assert(find(0, 0) == -1);
    return 0;
}
