/* Module 4, Chapter 4.2 — Arrays and Loops
 * Reference solution for exercises/01_average_score.c
 * One approach among many — see PRD.md §10.
 */
double average_score(const int a[], int size) {
    int sum = 0;

    if (size == 0) {
        return 0;
    }
    for (int i = 0; i < size; i++) {
        sum += a[i];
    }
    return (double) sum / size;
}
