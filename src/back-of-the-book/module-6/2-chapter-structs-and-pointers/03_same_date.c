/* Module 6, Chapter 6.2 — Structs and Pointers
 * Reference solution for exercises/03_same_date.c
 * One approach among many — see PRD.md §10.
 */
struct date {
    int year;
    int month;
    int day;
};

int same_date(const struct date *a, const struct date *b) {
    return a->year == b->year && a->month == b->month && a->day == b->day;
}

int is_earlier(const struct date *a, const struct date *b) {
    if (a->year != b->year) {
        return a->year < b->year;
    }
    if (a->month != b->month) {
        return a->month < b->month;
    }
    return a->day < b->day;
}
