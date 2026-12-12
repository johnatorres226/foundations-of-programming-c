/* Module 14, Chapter 14.4 — Performance
 * Reference solution for exercises/03_work_once.c
 * One approach among many — see PRD.md §10.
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
    double limit = average(a, count);
    int above = 0;

    for (int i = 0; i < count; i++) {
        if (a[i] > limit) {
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
