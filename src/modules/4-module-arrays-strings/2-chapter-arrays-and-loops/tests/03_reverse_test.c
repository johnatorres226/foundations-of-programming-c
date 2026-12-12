/* Module 4, Chapter 4.2 — Arrays and Loops
 * Tests reverse(), which turns an array around without a second array.
 */
#include <assert.h>

void reverse(int a[], int size);

int main(void) {
    int even[] = {1, 2, 3, 4};
    int odd[] = {1, 2, 3};
    int one[] = {7};

    reverse(even, 4);
    assert(even[0] == 4 && even[1] == 3 && even[2] == 2 && even[3] == 1);
    reverse(odd, 3);
    assert(odd[0] == 3 && odd[1] == 2 && odd[2] == 1);
    reverse(one, 1);
    assert(one[0] == 7);
    return 0;
}
