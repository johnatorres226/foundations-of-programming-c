#include "temperature.h"

#include <stdio.h>

int main(void) {
    struct reading day[] = {{8, 14.5}, {14, 21.5}, {20, 18.0}};
    struct reading best = warmest(day, 3);

    printf("Warmest at %d:00, %.1f degrees\n", best.hour, best.degrees);
    printf("Average %.1f\n", average(day, 3));
    return 0;
}
