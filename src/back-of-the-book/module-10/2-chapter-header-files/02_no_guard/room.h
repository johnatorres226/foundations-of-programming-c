#ifndef ROOM_H
#define ROOM_H

#include "tile.h"

struct room {
    struct tile kind;
    int across;
    int down;
};

int tile_count(struct room r);

#endif
