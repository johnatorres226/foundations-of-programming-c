# Module 10, Chapter 10.2 — Header Files
# Tests hide the helpers of counter.c, so that only its header's functions can be seen.
cat > clash.c <<'C'
#include "counter.h"

#include <stdio.h>

int count = 1000;

int at_limit(void) {
    return 1;
}

int main(void) {
    for (int i = 0; i < 12; i++) {
        counter_add();
    }
    printf("%d %d %d\n", counter_value(), count, at_limit());
    return 0;
}
C
$CC $CFLAGS counter.c clash.c -o try || { echo "counter.c still shows its private names to other files" >&2; exit 1; }
out=$(./try)
[ "$out" = "10 1000 1" ] || { echo "expected: 10 1000 1" >&2; echo "got:      $out" >&2; exit 1; }
