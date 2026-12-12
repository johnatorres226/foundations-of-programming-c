/* Module 6, Chapter 6.1 — Structs
 * Tests cheapest(), which finds the cheapest item in an array of structs.
 */
#include <assert.h>

struct item {
    char name[20];
    int cents;
};

int cheapest(const struct item items[], int count);

int main(void) {
    struct item shop[] = {{"tea", 300}, {"milk", 120}, {"bread", 250}, {"egg", 120}};

    assert(cheapest(shop, 4) == 1);
    assert(cheapest(shop, 1) == 0);
    assert(cheapest(shop, 0) == -1);
    return 0;
}
