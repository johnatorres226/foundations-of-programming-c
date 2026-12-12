/* Module 4, Chapter 4.2 — Arrays and Loops
 * Tests average_score(), the average of an array, with its decimal part.
 */
#include <assert.h>

double average_score(const int a[], int size);

static int close_to(double a, double b) {
    double gap = a - b;
    return gap < 0.001 && gap > -0.001;
}

int main(void) {
    int two[] = {70, 85};
    int one[] = {9};
    int five[] = {1, 2, 3, 4, 5};

    assert(close_to(average_score(two, 2), 77.5));
    assert(close_to(average_score(one, 1), 9));
    assert(close_to(average_score(five, 5), 3));
    assert(close_to(average_score(one, 0), 0));
    return 0;
}
