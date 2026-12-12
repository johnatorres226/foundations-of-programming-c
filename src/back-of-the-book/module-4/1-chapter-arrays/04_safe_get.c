/* Module 4, Chapter 4.1 — Arrays
 * Reference solution for exercises/04_safe_get.c
 * One approach among many — see PRD.md §10.
 */
int safe_get(int a[], int size, int index, int fallback) {
    if (index < 0 || index >= size) {
        return fallback;
    }
    return a[index];
}
