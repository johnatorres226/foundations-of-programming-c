/* Module 11, Chapter 11.3 — Valgrind and Memory Profiling
 * Reference solution for exercises/02_owner_lost/
 * One approach among many — see PRD.md §10.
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
    free(p->name);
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
