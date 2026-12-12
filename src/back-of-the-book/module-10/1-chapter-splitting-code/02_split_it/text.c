#include <ctype.h>

int count_char(const char *text, char wanted) {
    int count = 0;

    for (int i = 0; text[i] != '\0'; i++) {
        if (text[i] == wanted) {
            count++;
        }
    }
    return count;
}

void shout(char *text) {
    for (int i = 0; text[i] != '\0'; i++) {
        text[i] = (char) toupper((unsigned char) text[i]);
    }
}
