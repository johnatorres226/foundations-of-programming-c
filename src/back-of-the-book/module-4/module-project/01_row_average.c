/* Module 4 project — A Grade Book
 * Reference solution for exercises/01_row_average.c
 * One approach among many — see PRD.md §10.
 */
int row_average(const int scores[], int size) {
    int sum = 0;

    for (int i = 0; i < size; i++) {
        sum += scores[i];
    }
    return sum / size;
}
