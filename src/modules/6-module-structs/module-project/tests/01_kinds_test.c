/* Module 6 project — The Animal Shelter
 * Tests kind_name() and parse_kind(), which turn an enum into a word and back.
 */
#include <assert.h>
#include <string.h>

enum kind { UNKNOWN, DOG, CAT, RABBIT };

const char *kind_name(enum kind k);
enum kind parse_kind(const char *word);

int main(void) {
    assert(strcmp(kind_name(DOG), "dog") == 0);
    assert(strcmp(kind_name(CAT), "cat") == 0);
    assert(strcmp(kind_name(RABBIT), "rabbit") == 0);
    assert(strcmp(kind_name(UNKNOWN), "unknown") == 0);
    assert(parse_kind("rabbit") == RABBIT);
    assert(parse_kind("fish") == UNKNOWN);
    for (int k = DOG; k <= RABBIT; k++) {
        assert(parse_kind(kind_name((enum kind) k)) == (enum kind) k);
    }
    return 0;
}
