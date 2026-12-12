/* Module 4, Chapter 4.2 — Arrays and Loops
 * Reference solution for exercises/04_is_sorted.c
 * One approach among many — see PRD.md §10.
 */
int is_sorted(const int a[], int size) {
    for (int i = 0; i + 1 < size; i++) {
        if (a[i] > a[i + 1]) {
            return 0;
        }
    }
    return 1;
}
