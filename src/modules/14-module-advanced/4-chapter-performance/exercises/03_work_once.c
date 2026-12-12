/* Module 14, Chapter 14.4 — Performance
 * Exercise: fix a program that does the same slow work on every trip. It should say
 * "slow work: 1".
 *
 * Check your work with:
 *   make check-mine CHAPTER=14-module-advanced/4-chapter-performance
 */
#include <stdio.h>

static int slow_calls = 0;

static double average(const int *a, int count) {
    double sum = 0.0;

    slow_calls++;
    for (int i = 0; i < count; i++) {
        sum += a[i];
    }
    return sum / count;
}

static int count_above(const int *a, int count) {
    int above = 0;

    for (int i = 0; i < count; i++) {
        if (a[i] > average(a, count)) {
            above++;
        }
    }
    return above;
}

int main(void) {
    int scores[] = {70, 95, 60, 90, 65};

    printf("above average: %d\n", count_above(scores, 5));
    printf("slow work: %d\n", slow_calls);
    return 0;
}
