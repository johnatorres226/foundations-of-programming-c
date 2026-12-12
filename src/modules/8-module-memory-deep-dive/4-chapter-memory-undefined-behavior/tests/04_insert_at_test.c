/* Module 8, Chapter 8.4 — Undefined Behavior Around Memory
 * Tests insert_at(), which puts a value into the middle of an array without leaving it.
 */
#include <assert.h>

int insert_at(int *a, int *count, int room, int index, int value);

int main(void) {
    int a[4] = {10, 30};
    int count = 2;

    assert(insert_at(a, &count, 4, 1, 20) == 1);
    assert(count == 3);
    assert(a[0] == 10 && a[1] == 20 && a[2] == 30);
    assert(insert_at(a, &count, 4, 4, 99) == 0);
    assert(insert_at(a, &count, 4, -1, 99) == 0);
    assert(insert_at(a, &count, 4, 3, 40) == 1);
    assert(a[3] == 40 && count == 4);
    assert(insert_at(a, &count, 4, 0, 5) == 0);
    assert(a[0] == 10 && count == 4);
    return 0;
}
