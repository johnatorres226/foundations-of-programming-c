/* Module 6 project — The Animal Shelter
 * Reference solution for exercises/04_shelter.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>
#include <string.h>

#define MAX_PETS 50

enum kind { UNKNOWN, DOG, CAT, RABBIT };

struct pet {
    char name[20];
    enum kind kind;
    int age;
};

const char *kind_name(enum kind k) {
    switch (k) {
    case DOG:
        return "dog";
    case CAT:
        return "cat";
    case RABBIT:
        return "rabbit";
    case UNKNOWN:
        break;
    }
    return "unknown";
}

enum kind parse_kind(const char *word) {
    for (int k = DOG; k <= RABBIT; k++) {
        if (strcmp(word, kind_name((enum kind) k)) == 0) {
            return (enum kind) k;
        }
    }
    return UNKNOWN;
}

const struct pet *oldest(const struct pet *pets, int count, enum kind kind) {
    const struct pet *best = NULL;

    for (int i = 0; i < count; i++) {
        if (pets[i].kind == kind && (best == NULL || pets[i].age > best->age)) {
            best = &pets[i];
        }
    }
    return best;
}

int remove_pet(struct pet *pets, int *count, const char *name) {
    for (int i = 0; i < *count; i++) {
        if (strcmp(pets[i].name, name) == 0) {
            for (int j = i; j + 1 < *count; j++) {
                pets[j] = pets[j + 1];
            }
            (*count)--;
            return 1;
        }
    }
    return 0;
}

void print_pet(const struct pet *p) {
    printf("%s the %s, age %d\n", p->name, kind_name(p->kind), p->age);
}

void add_pet(struct pet *pets, int *count) {
    struct pet new_pet = {0};
    char kind[20] = "";

    if (scanf("%19s %19s %d", kind, new_pet.name, &new_pet.age) != 3) {
        return;
    }
    new_pet.kind = parse_kind(kind);
    if (new_pet.kind == UNKNOWN) {
        printf("We do not take that kind.\n");
    } else if (*count < MAX_PETS) {
        pets[*count] = new_pet;
        (*count)++;
    }
}

int main(void) {
    struct pet pets[MAX_PETS];
    int count = 0;
    char word[20] = "";

    while (scanf("%19s", word) == 1) {
        if (strcmp(word, "add") == 0) {
            add_pet(pets, &count);
        } else if (strcmp(word, "list") == 0) {
            if (count == 0) {
                printf("No pets.\n");
            }
            for (int i = 0; i < count; i++) {
                print_pet(&pets[i]);
            }
        } else if (strcmp(word, "oldest") == 0 && scanf("%19s", word) == 1) {
            const struct pet *found = oldest(pets, count, parse_kind(word));

            if (found == NULL) {
                printf("None.\n");
            } else {
                print_pet(found);
            }
        } else if (strcmp(word, "adopt") == 0 && scanf("%19s", word) == 1) {
            if (remove_pet(pets, &count, word)) {
                printf("Goodbye, %s!\n", word);
            } else {
                printf("No pet called %s.\n", word);
            }
        } else {
            printf("Unknown command.\n");
        }
    }
    return 0;
}
