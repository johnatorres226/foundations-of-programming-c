/* Module 11, Chapter 11.2 — Sanitizers in Depth
 * Exercise: fix a heap-use-after-free in a linked list. It should print "freed 3".
 *
 * Check your work with:
 *   make check-mine CHAPTER=11-module-debugging/2-chapter-sanitizers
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
        free(head);
        count++;
        head = head->next;
    }
    return count;
}

int main(void) {
    struct node *list = add(add(add(NULL, 1), 2), 3);

    printf("freed %d\n", free_list(list));
    return 0;
}
