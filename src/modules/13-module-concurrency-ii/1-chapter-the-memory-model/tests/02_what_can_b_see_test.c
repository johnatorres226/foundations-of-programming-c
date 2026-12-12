/* Module 13, Chapter 13.1 — The Memory Model
 * Tests can_see(), which says what thread B can print in the broken flag program.
 */
#include <assert.h>

int can_see(int swapped, int steps_done, int *printed);

int main(void) {
    int printed = -1;

    assert(can_see(0, 0, &printed) == 0 && printed == -1);
    assert(can_see(0, 1, &printed) == 0 && printed == -1);
    assert(can_see(0, 2, &printed) == 1 && printed == 42);
    assert(can_see(1, 0, &printed) == 0);
    assert(can_see(1, 1, &printed) == 1 && printed == 0);
    assert(can_see(1, 2, &printed) == 1 && printed == 42);
    return 0;
}
