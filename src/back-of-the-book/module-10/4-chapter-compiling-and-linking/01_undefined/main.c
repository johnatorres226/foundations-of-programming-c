#include "sum.h"

#include <stdio.h>

int main(void) {
    int numbers[] = {10, 20, 12};

    printf("Total: %d, average: %d\n", sum(numbers, 3), average(numbers, 3));
    return 0;
}
