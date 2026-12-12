/* Module 6, Chapter 6.3 — Enums
 * Tests parse_command(), which turns a word into an enum value.
 */
#include <assert.h>

enum command { UNKNOWN, GO, STOP, HELP };

enum command parse_command(const char *word);

int main(void) {
    assert(parse_command("go") == GO);
    assert(parse_command("stop") == STOP);
    assert(parse_command("help") == HELP);
    assert(parse_command("jump") == UNKNOWN);
    assert(parse_command("") == UNKNOWN);
    assert(parse_command("GO") == UNKNOWN);
    return 0;
}
