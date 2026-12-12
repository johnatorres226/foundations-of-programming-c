/* Module 11, Chapter 11.1 — Using a Debugger Properly
 * Exercise: fix a program where some money disappears. It should print "Before: 100"
 * and "After: 100".
 *
 * Check your work with:
 *   make check-mine CHAPTER=11-module-debugging/1-chapter-using-a-debugger
 */
#include <stdio.h>

struct item {
    const char *name;
    int price;
};

static int balance = 100;

static int highest(const struct item *list, int count) {
    int best = 0;

    for (int i = 0; i < count; i++) {
        if (list[i].price > best) {
            best = list[i].price;
        }
    }
    return best;
}

static int can_afford(int price) {
    return (balance -= price) >= 0;
}

static void print_menu(const struct item *list, int count) {
    for (int i = 0; i < count; i++) {
        if (can_afford(list[i].price)) {
            printf("%s %d\n", list[i].name, list[i].price);
        }
    }
}

int main(void) {
    struct item menu[] = {{"tea", 3}, {"cake", 5}, {"juice", 4}};

    printf("Before: %d\n", balance);
    if (highest(menu, 3) > 0) {
        print_menu(menu, 3);
    }
    printf("After: %d\n", balance);
    return 0;
}
