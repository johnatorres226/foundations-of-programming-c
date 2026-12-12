/* Module 5, Chapter 5.4 — Pointers and Arrays
 * Tests join_arrays(), which copies two arrays into a third, one after the other.
 */
#include <assert.h>

int join_arrays(int *to, const int *a, int a_size, const int *b, int b_size);

int main(void) {
    int a[] = {1, 2};
    int b[] = {7, 8, 9};
    int to[5] = {0};

    assert(join_arrays(to, a, 2, b, 3) == 5);
    assert(to[0] == 1 && to[1] == 2);
    assert(to[2] == 7 && to[3] == 8 && to[4] == 9);
    assert(join_arrays(to, b, 1, a, 0) == 1);
    assert(to[0] == 7 && to[1] == 2);
    return 0;
}
