#include "textkit.h"

#include <stdio.h>

int main(void) {
    char line[201] = "";

    while (fgets(line, sizeof(line), stdin) != NULL) {
        tk_trim(line);
        if (line[0] == '\0') {
            continue;
        }
        tk_replace(line, '_', ' ');
        tk_title(line);
        printf("%s (%d)\n", line, tk_words(line));
    }
    return 0;
}
