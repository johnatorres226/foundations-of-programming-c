/* Module 11, Chapter 11.2 — Sanitizers in Depth
 * Reference solution for exercises/02_freed_too_soon.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>
#include <stdlib.h>

struct node {
    int value;
    struct node *next;
};

static struct node *add(struct node *head, int value) {
    struct node *n = malloc(sizeof(*n));

    if (n == NULL) {
        exit(1);
    }
    n->value = value;
    n->next = head;
    return n;
}

static int free_list(struct node *head) {
    int count = 0;

    while (head != NULL) {
        struct node *next = head->next;

        free(head);
        count++;
        head = next;
    }
    return count;
}

int main(void) {
    struct node *list = add(add(add(NULL, 1), 2), 3);

    printf("freed %d\n", free_list(list));
    return 0;
}
