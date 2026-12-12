# Capstone — Flash Cards
# Tests deck.c: adding, removing, and finding cards.
grep -q TODO deck.c && { echo "TODO: milestone 1, write deck.c" >&2; exit 1; }
cat >check.c <<'C'
#include "deck.h"

#include <assert.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    struct deck d;

    deck_init(&d);
    assert(d.count == 0);
    assert(deck_remove(&d, 1) == 0);
    assert(deck_find(&d, "x", 1) == 0);

    char front[] = "What is 2 + 2?";
    assert(deck_add(&d, front, "four") == 1);
    front[0] = 'X';
    assert(strcmp(d.cards[0].front, "What is 2 + 2?") == 0);
    assert(d.cards[0].flags == 0 && d.cards[0].right == 0 && d.cards[0].wrong == 0);

    assert(deck_add(&d, "", "x") == 0);
    assert(deck_add(&d, "x", "") == 0);
    assert(deck_add(&d, "a|b", "x") == 0);
    assert(deck_add(&d, "x", "a\nb") == 0);
    assert(d.count == 1);

    for (int i = 2; i <= 100; i++) {
        char text[30];
        snprintf(text, sizeof(text), "card %d", i);
        assert(deck_add(&d, text, "back") == 1);
    }
    assert(d.count == 100);
    assert(strcmp(d.cards[99].front, "card 100") == 0);

    assert(deck_find(&d, "2 + 2", 1) == 1);
    assert(deck_find(&d, "four", 1) == 1);
    assert(deck_find(&d, "four", 2) == 0);
    assert(deck_find(&d, "card 10", 1) == 10);
    assert(deck_find(&d, "card 10", 11) == 100);
    assert(deck_find(&d, "nowhere", 1) == 0);

    assert(deck_remove(&d, 101) == 0);
    assert(deck_remove(&d, 0) == 0);
    assert(deck_remove(&d, 100) == 1);
    assert(deck_remove(&d, 1) == 1);
    assert(d.count == 98);
    assert(strcmp(d.cards[0].front, "card 2") == 0);
    assert(strcmp(d.cards[97].front, "card 99") == 0);

    deck_free(&d);
    assert(d.count == 0 && d.cards == NULL);
    deck_free(&d);
    return 0;
}
C
$CC $CFLAGS check.c deck.c -o check || exit 1
./check || exit 1
if command -v leaks >/dev/null; then
    $CC -std=c17 -Wall -Wextra -Werror -g check.c deck.c -o plain || exit 1
    leaks -quiet --atExit -- ./plain >report 2>&1 || { echo "some memory is never freed" >&2; exit 1; }
fi
