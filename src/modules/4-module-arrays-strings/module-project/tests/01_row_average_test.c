/* Module 4 project — A Grade Book
 * Tests row_average(), the whole-number average of one student's scores.
 */
#include <assert.h>

int row_average(const int scores[], int size);

int main(void) {
    int a[] = {90, 80, 100};
    int b[] = {1, 2, 2};

    assert(row_average(a, 3) == 90);
    assert(row_average(b, 3) == 1);
    assert(row_average(a, 1) == 90);
    return 0;
}
