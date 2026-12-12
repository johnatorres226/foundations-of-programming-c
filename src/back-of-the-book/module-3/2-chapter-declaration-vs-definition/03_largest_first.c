/* Module 3, Chapter 3.2 — Declaration vs Definition
 * Reference solution for exercises/03_largest_first.c
 * One approach among many — see PRD.md §10.
 */
int larger(int a, int b);

int largest_of_three(int a, int b, int c) {
    return larger(larger(a, b), c);
}

int larger(int a, int b) {
    if (a > b) {
        return a;
    }
    return b;
}
