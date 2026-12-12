/* Module 3, Chapter 3.3 — Scope and Lifetime
 * Tests click(), clicks(), and reset_clicks(), which share one hidden counter.
 */
#include <assert.h>

void click(void);
int clicks(void);
void reset_clicks(void);

int main(void) {
    assert(clicks() == 0);
    click();
    click();
    click();
    assert(clicks() == 3);
    assert(clicks() == 3);
    reset_clicks();
    assert(clicks() == 0);
    click();
    assert(clicks() == 1);
    return 0;
}
