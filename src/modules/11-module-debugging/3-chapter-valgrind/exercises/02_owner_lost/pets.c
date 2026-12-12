/* Module 11, Chapter 11.3 — Valgrind and Memory Profiling
 * Exercise: fix a leak where the owner is freed, and the things it owns are not.
 *
 * Check your work with:
 *   make check-mine CHAPTER=11-module-debugging/3-chapter-valgrind
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct pet {
    char *name;
    int age;
};

static struct pet *make_pet(const char *name, int age) {
    struct pet *p = malloc(sizeof(*p));

    if (p == NULL) {
        exit(1);
    }
    p->name = malloc(strlen(name) + 1);
    if (p->name == NULL) {
        exit(1);
    }
    strcpy(p->name, name);
    p->age = age;
    return p;
}

static void free_pet(struct pet *p) {
    free(p);
}

int main(void) {
    struct pet *a = make_pet("Rex", 4);
    struct pet *b = make_pet("Mia", 9);

    printf("%s is %d\n%s is %d\n", a->name, a->age, b->name, b->age);
    free_pet(a);
    free_pet(b);
    return 0;
}
