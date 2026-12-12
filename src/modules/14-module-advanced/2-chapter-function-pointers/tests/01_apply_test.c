/* Module 14, Chapter 14.2 — Function Pointers
 * Tests apply(), which runs a function on each element of an array.
 */
#include <assert.h>
#include <stddef.h>

void apply(int *a, int count, int (*change)(int));
int count_if(const int *a, int count, int (*test)(int));

static int twice(int n) {
    return n * 2;
}

static int is_big(int n) {
    return n > 4;
}

int main(void) {
    int a[] = {1, 2, 3};

    apply(a, 3, twice);
    assert(a[0] == 2 && a[1] == 4 && a[2] == 6);
    assert(count_if(a, 3, is_big) == 1);
    apply(a, 3, NULL);
    assert(a[0] == 2 && a[1] == 4 && a[2] == 6);
    apply(a, 3, twice);
    assert(count_if(a, 3, is_big) == 2);
    assert(count_if(a, 0, is_big) == 0);
    return 0;
}
