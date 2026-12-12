#include "room.h"
#include "tile.h"

#include <stdio.h>

int main(void) {
    struct tile small = {10};
    struct room kitchen = {small, 3, 4};

    printf("Room of %d tiles\n", tile_count(kitchen));
    return 0;
}
