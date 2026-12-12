# Module 10, Chapter 10.4 — Compiling and Linking Many Files
# Tests a volume that other files can change only through functions.
grep -q 'TODO' volume.c && { echo "TODO: write get_volume() and set_volume() in volume.c" >&2; exit 1; }
cat > clash.c <<'C'
#include "volume.h"

#include <stdio.h>

int volume = 99;

int main(void) {
    printf("%d ", get_volume());
    set_volume(7);
    printf("%d ", get_volume());
    set_volume(50);
    printf("%d ", get_volume());
    set_volume(-3);
    printf("%d %d\n", get_volume(), volume);
    return 0;
}
C
$CC $CFLAGS volume.c clash.c -o try || { echo "is the variable in volume.c static?" >&2; exit 1; }
out=$(./try)
[ "$out" = "5 7 10 0 99" ] || { echo "expected: 5 7 10 0 99" >&2; echo "got:      $out" >&2; exit 1; }
