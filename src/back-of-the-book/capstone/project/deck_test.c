#include "deck.h"

#include <assert.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    struct deck d;

    deck_init(&d);
    assert(d.count == 0);
    assert(deck_remove(&d, 1) == 0);
    assert(deck_find(&d, "a", 1) == 0);

    assert(deck_add(&d, "a", "1") == 1);
    assert(deck_add(&d, "b", "2") == 1);
    assert(deck_add(&d, "c", "1 again") == 1);
    assert(deck_add(&d, "", "empty front") == 0);
    assert(deck_add(&d, "bar", "x|y") == 0);
    assert(d.count == 3);

    assert(deck_find(&d, "1", 1) == 1);
    assert(deck_find(&d, "1", 2) == 3);
    assert(deck_find(&d, "z", 1) == 0);

    assert(deck_remove(&d, 4) == 0);
    assert(deck_remove(&d, 2) == 1);
    assert(strcmp(d.cards[1].front, "c") == 0);
    assert(deck_remove(&d, 2) == 1);
    assert(d.count == 1);

    deck_free(&d);
    assert(d.count == 0);
    printf("deck: all passed\n");
    return 0;
}
