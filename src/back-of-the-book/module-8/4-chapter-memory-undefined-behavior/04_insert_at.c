/* Module 8, Chapter 8.4 — Undefined Behavior Around Memory
 * Reference solution for exercises/04_insert_at.c
 * One approach among many — see PRD.md §10.
 */
int insert_at(int *a, int *count, int room, int index, int value) {
    if (*count >= room || index < 0 || index > *count) {
        return 0;
    }
    for (int i = *count; i > index; i--) {
        a[i] = a[i - 1];
    }
    a[index] = value;
    (*count)++;
    return 1;
}
