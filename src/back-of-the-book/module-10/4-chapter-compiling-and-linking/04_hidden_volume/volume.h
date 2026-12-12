#ifndef VOLUME_H
#define VOLUME_H

int get_volume(void);

/* Sets the volume. Values outside 0 to 10 are moved to the nearest end. */
void set_volume(int value);

#endif
