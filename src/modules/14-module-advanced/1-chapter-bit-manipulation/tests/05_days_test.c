/* Module 14, Chapter 14.1 — Bit Manipulation
 * Tests a set of weekdays in one number: both_free() and first_day().
 */
#include <assert.h>

unsigned int both_free(unsigned int a, unsigned int b);
int first_day(unsigned int days);

int main(void) {
    unsigned int ann = 0x15; /* Monday, Wednesday, Friday */
    unsigned int bo = 0x1C;  /* Wednesday, Thursday, Friday */

    assert(both_free(ann, bo) == 0x14);
    assert(both_free(ann, 0x0A) == 0);
    assert(first_day(both_free(ann, bo)) == 2);
    assert(first_day(ann) == 0);
    assert(first_day(0x40) == 6);
    assert(first_day(0) == -1);
    return 0;
}
