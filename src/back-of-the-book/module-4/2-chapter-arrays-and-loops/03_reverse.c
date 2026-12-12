/* Module 4, Chapter 4.2 — Arrays and Loops
 * Reference solution for exercises/03_reverse.c
 * One approach among many — see PRD.md §10.
 */
void reverse(int a[], int size) {
    for (int i = 0; i < size / 2; i++) {
        int saved = a[i];

        a[i] = a[size - 1 - i];
        a[size - 1 - i] = saved;
    }
}
