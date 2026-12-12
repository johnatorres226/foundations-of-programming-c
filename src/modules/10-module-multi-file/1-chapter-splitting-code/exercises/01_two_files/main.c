#include <stdio.h>

int to_fahrenheit(int celsius);

int main(void) {
    int temps[] = {0, 20, 100};

    for (int i = 0; i < 3; i++) {
        printf("%d C is %d F\n", temps[i], to_fahrenheit(temps[i]));
    }
    return 0;
}
