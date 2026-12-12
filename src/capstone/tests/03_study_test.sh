# Capstone — Flash Cards
# Tests study.c: asking the hardest cards first and keeping score.
grep -q TODO deck.c study.c && { echo "TODO: milestone 3, write study.c" >&2; exit 1; }
cat >check.c <<'C'
#include "study.h"

#include <assert.h>
#include <string.h>

static void session(struct deck *d, int limit, const char *typed, int right, const char *shown) {
    char text[500] = "";
    FILE *in = tmpfile();
    FILE *out = tmpfile();

    assert(in != NULL && out != NULL);
    fputs(typed, in);
    rewind(in);
    assert(study(d, limit, in, out) == right);
    rewind(out);
    size_t length = fread(text, 1, sizeof(text) - 1, out);
    text[length] = '\0';
    if (strcmp(text, shown) != 0) {
        fprintf(stderr, "expected:\n%sgot:\n%s", shown, text);
    }
    assert(strcmp(text, shown) == 0);
    fclose(in);
    fclose(out);
}

int main(void) {
    struct deck d;

    deck_init(&d);
    session(&d, 5, "", 0, "Nothing to study.\n");

    assert(deck_add(&d, "one", "1") && deck_add(&d, "two", "2") && deck_add(&d, "three", "Three"));
    d.cards[1].wrong = 2;

    session(&d, 2, "2\nno idea\n", 1, "two\nRight.\none\nNo. It is: 1\n1 of 2 right.\n");
    assert(d.cards[1].right == 1 && d.cards[1].wrong == 2);
    assert(d.cards[0].right == 0 && d.cards[0].wrong == 1);
    assert(strcmp(d.cards[0].front, "one") == 0);

    /* one and two are equally hard now, and one comes first in the deck. */
    session(&d, 9, "1\n2\ntHREE\n", 3, "one\nRight.\ntwo\nRight.\nthree\nRight.\n3 of 3 right.\n");

    /* three has been right once. Twice more, and it is learned. */
    d.cards[2].right = 2;
    d.cards[2].flags = CARD_STARRED;
    d.cards[0].wrong = 9;
    d.cards[1].wrong = 9;
    session(&d, 3, "1\n2\nthree\n", 3, "one\nRight.\ntwo\nRight.\nthree\nRight.\n3 of 3 right.\n");
    assert(d.cards[2].flags == (CARD_STARRED | CARD_LEARNED));
    session(&d, 3, "1\n2\n", 2, "one\nRight.\ntwo\nRight.\n2 of 2 right.\n");

    /* The input ends in the middle of a session. */
    session(&d, 3, "1\n", 1, "one\nRight.\ntwo\n1 of 1 right.\n");
    session(&d, 0, "", 0, "Nothing to study.\n");
    deck_free(&d);
    return 0;
}
C
$CC $CFLAGS check.c deck.c study.c -o check || exit 1
./check || exit 1
