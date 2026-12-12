/* Module 5, Chapter 5.4 — Pointers and Arrays
 * Reference solution for exercises/02_total_inside.c
 * One approach among many — see PRD.md §10.
 */
int total(const int *a, int size) {
    int sum = 0;

    for (int i = 0; i < size; i++) {
        sum += a[i];
    }
    return sum;
}

int total_inside(const int *a, int size) {
    if (size < 3) {
        return 0;
    }
    return total(a + 1, size - 2);
}
