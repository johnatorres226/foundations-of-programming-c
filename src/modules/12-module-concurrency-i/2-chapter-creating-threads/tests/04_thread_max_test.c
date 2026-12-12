/* Module 12, Chapter 12.2 — Creating Threads with pthreads
 * Tests thread_max(), which finds the largest number in an array with two threads.
 */
#include <assert.h>

int thread_max(const int *a, int count);

int main(void) {
    int front[] = {9, 2, 3, 4};
    int back[] = {1, 2, 3, 9, 4};
    int negative[] = {-7, -3, -5};
    int two[] = {1, 2};

    assert(thread_max(front, 4) == 9);
    assert(thread_max(back, 5) == 9);
    assert(thread_max(negative, 3) == -3);
    assert(thread_max(two, 2) == 2);
    return 0;
}
