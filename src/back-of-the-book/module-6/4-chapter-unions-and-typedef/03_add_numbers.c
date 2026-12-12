/* Module 6, Chapter 6.4 — Unions and `typedef`
 * Reference solution for exercises/03_add_numbers.c
 * One approach among many — see PRD.md §10.
 */
enum number_kind { WHOLE, REAL };

struct number {
    enum number_kind kind;
    union {
        int whole;
        double real;
    } as;
};

double add_numbers(const struct number *list, int count) {
    double total = 0;

    for (int i = 0; i < count; i++) {
        switch (list[i].kind) {
        case WHOLE:
            total += list[i].as.whole;
            break;
        case REAL:
            total += list[i].as.real;
            break;
        }
    }
    return total;
}
