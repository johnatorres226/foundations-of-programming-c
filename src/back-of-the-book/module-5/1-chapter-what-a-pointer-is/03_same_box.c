/* Module 5, Chapter 5.1 — What a Pointer Is
 * Reference solution for exercises/03_same_box.c
 * One approach among many — see PRD.md §10.
 */
int same_box(int *a, int *b) {
    return a == b;
}

int same_number(int *a, int *b) {
    return *a == *b;
}
