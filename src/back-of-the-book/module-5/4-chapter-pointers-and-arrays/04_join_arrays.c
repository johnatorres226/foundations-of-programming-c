/* Module 5, Chapter 5.4 — Pointers and Arrays
 * Reference solution for exercises/04_join_arrays.c
 * One approach among many — see PRD.md §10.
 */
static void copy(int *to, const int *from, int size) {
    for (int i = 0; i < size; i++) {
        to[i] = from[i];
    }
}

int join_arrays(int *to, const int *a, int a_size, const int *b, int b_size) {
    copy(to, a, a_size);
    copy(to + a_size, b, b_size);
    return a_size + b_size;
}
