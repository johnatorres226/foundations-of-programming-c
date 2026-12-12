/* Module 6, Chapter 6.4 — Unions and `typedef`
 * Tests add_numbers(), which adds up an array where each value is an int or a double.
 */
#include <assert.h>

enum number_kind { WHOLE, REAL };

struct number {
    enum number_kind kind;
    union {
        int whole;
        double real;
    } as;
};

double add_numbers(const struct number *list, int count);

int main(void) {
    struct number list[] = {
        {.kind = WHOLE, .as.whole = 3},
        {.kind = REAL, .as.real = 0.5},
        {.kind = WHOLE, .as.whole = -1},
    };

    assert(add_numbers(list, 3) == 2.5);
    assert(add_numbers(list, 1) == 3);
    assert(add_numbers(list, 0) == 0);
    return 0;
}
