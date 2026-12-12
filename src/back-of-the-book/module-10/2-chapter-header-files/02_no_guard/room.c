#include "room.h"

int tile_count(struct room r) {
    return r.across * r.down;
}
