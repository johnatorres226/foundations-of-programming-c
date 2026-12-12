/* Module 6, Chapter 6.2 — Structs and Pointers
 * Tests transfer(), which moves money from one account to another, if there is enough.
 */
#include <assert.h>

struct account {
    int id;
    int balance;
};

int transfer(struct account *from, struct account *to, int amount);

int main(void) {
    struct account a = {1, 100};
    struct account b = {2, 20};

    assert(transfer(&a, &b, 30) == 1);
    assert(a.balance == 70 && b.balance == 50);
    assert(transfer(&a, &b, 71) == 0);
    assert(a.balance == 70 && b.balance == 50);
    assert(transfer(&a, &b, -5) == 0);
    assert(transfer(&a, &b, 0) == 0);
    assert(transfer(&a, &b, 70) == 1);
    assert(a.balance == 0 && b.balance == 120);
    return 0;
}
