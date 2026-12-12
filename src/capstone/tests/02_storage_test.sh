# Capstone — Flash Cards
# Tests storage.c: saving a deck and loading it again.
grep -q TODO deck.c storage.c && { echo "TODO: milestone 2, write storage.c" >&2; exit 1; }
cat >check.c <<'C'
#include "storage.h"

#include <assert.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    struct deck d;
    struct deck back;

    deck_init(&d);
    deck_init(&back);
    assert(deck_load(&back, "nothing_here.txt") == -1);
    assert(back.count == 0);

    assert(deck_add(&d, "What does & give you?", "an address") == 1);
    assert(deck_add(&d, "Which call gives memory back?", "free") == 1);
    d.cards[0].right = 1;
    d.cards[1].wrong = 2;
    d.cards[1].flags = CARD_STARRED;
    assert(deck_save(&d, "c.txt") == 1);

    char text[200] = "";
    FILE *f = fopen("c.txt", "r");
    assert(f != NULL);
    size_t length = fread(text, 1, sizeof(text) - 1, f);
    text[length] = '\0';
    fclose(f);
    assert(strcmp(text, "0|1|0|What does & give you?|an address\n"
                        "1|0|2|Which call gives memory back?|free\n") == 0);

    assert(deck_load(&back, "c.txt") == 2);
    assert(strcmp(back.cards[1].back, "free") == 0);
    assert(back.cards[1].flags == CARD_STARRED && back.cards[1].wrong == 2);
    assert(back.cards[0].right == 1);

    f = fopen("messy.txt", "w");
    assert(f != NULL);
    fputs("hello\n\n0|0|0|only a front\n0|0|0||no front\nx|0|0|a|b\n0|0|0|good|card", f);
    fclose(f);
    assert(deck_load(&back, "messy.txt") == 1);
    assert(back.count == 3);
    assert(strcmp(back.cards[2].front, "good") == 0 && strcmp(back.cards[2].back, "card") == 0);

    /* The second save cannot work, so nothing may be left behind. */
    assert(deck_save(&d, "no/such/folder/c.txt") == 0);
    deck_free(&back);
    assert(deck_save(&back, "c.txt") == 1);
    assert(deck_load(&back, "c.txt") == 0);
    deck_free(&d);
    return 0;
}
C
$CC $CFLAGS check.c deck.c storage.c -o check || exit 1
./check || exit 1
[ "$(ls | grep -c '^c\.txt')" = 1 ] || { echo "a temporary file was left behind" >&2; exit 1; }
