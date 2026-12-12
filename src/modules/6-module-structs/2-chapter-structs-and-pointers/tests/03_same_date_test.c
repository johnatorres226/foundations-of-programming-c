/* Module 6, Chapter 6.2 — Structs and Pointers
 * Tests same_date() and is_earlier(), which compare two dates without changing them.
 */
#include <assert.h>

struct date {
    int year;
    int month;
    int day;
};

int same_date(const struct date *a, const struct date *b);
int is_earlier(const struct date *a, const struct date *b);

int main(void) {
    struct date may = {2024, 5, 20};
    struct date june = {2024, 6, 1};
    struct date old = {1999, 12, 31};

    assert(same_date(&may, &may) == 1);
    assert(same_date(&may, &june) == 0);
    assert(is_earlier(&may, &june) == 1);
    assert(is_earlier(&june, &may) == 0);
    assert(is_earlier(&old, &may) == 1);
    assert(is_earlier(&may, &may) == 0);
    return 0;
}
