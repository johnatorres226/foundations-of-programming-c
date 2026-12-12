/* Module 6, Chapter 6.3 — Enums
 * Tests is_weekend(), which says whether a day is part of the weekend.
 */
#include <assert.h>

enum day { MON, TUE, WED, THU, FRI, SAT, SUN };

int is_weekend(enum day d);

int main(void) {
    assert(is_weekend(SAT) == 1);
    assert(is_weekend(SUN) == 1);
    assert(is_weekend(MON) == 0);
    assert(is_weekend(FRI) == 0);
    return 0;
}
