/* Module 14, Chapter 14.4 — Performance
 * Reference solution for exercises/04_find_sorted.c
 * One approach among many — see PRD.md §10.
 */
int find_sorted(int count, int (*look)(int index), int value) {
    int low = 0;
    int high = count - 1;

    while (low <= high) {
        int middle = low + (high - low) / 2;
        int found = look(middle);

        if (found == value) {
            return middle;
        }
        if (found < value) {
            low = middle + 1;
        } else {
            high = middle - 1;
        }
    }
    return -1;
}
