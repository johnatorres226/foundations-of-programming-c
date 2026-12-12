/* Module 4, Chapter 4.1 — Arrays
 * Reference solution for exercises/02_days_before_month.c
 * One approach among many — see PRD.md §10.
 */
int days_in(int month) {
    int days[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    if (month < 1 || month > 12) {
        return 0;
    }
    return days[month - 1];
}
