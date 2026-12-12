/* Module 4, Chapter 4.2 — Arrays and Loops
 * Reference solution for exercises/02_index_of_smallest.c
 * One approach among many — see PRD.md §10.
 */
int index_of_smallest(const int a[], int size) {
    int best = 0;

    for (int i = 1; i < size; i++) {
        if (a[i] < a[best]) {
            best = i;
        }
    }
    return best;
}
