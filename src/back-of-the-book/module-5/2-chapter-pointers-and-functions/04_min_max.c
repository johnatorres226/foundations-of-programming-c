/* Module 5, Chapter 5.2 — Pointers and Functions
 * Reference solution for exercises/04_min_max.c
 * One approach among many — see PRD.md §10.
 */
void min_max(const int a[], int size, int *min, int *max) {
    *min = a[0];
    *max = a[0];
    for (int i = 1; i < size; i++) {
        if (a[i] < *min) {
            *min = a[i];
        }
        if (a[i] > *max) {
            *max = a[i];
        }
    }
}
