/* Module 4, Chapter 4.1 — Arrays
 * Reference solution for exercises/03_swap_elements.c
 * One approach among many — see PRD.md §10.
 */
void swap_elements(int a[], int i, int j) {
    int saved = a[i];

    a[i] = a[j];
    a[j] = saved;
}
