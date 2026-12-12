/* Module 12, Chapter 12.3 — Race Conditions
 * Reference solution for exercises/04_hidden_static.c
 * One approach among many — see PRD.md §10.
 */
#include <pthread.h>
#include <stdio.h>

struct job {
    int row;
    char text[20];
};

static void label(char *out, size_t size, int row) {
    snprintf(out, size, "row %d", row);
}

static void *work(void *arg) {
    struct job *job = arg;

    label(job->text, sizeof(job->text), job->row);
    return NULL;
}

int main(void) {
    struct job jobs[2] = {{1, ""}, {2, ""}};
    pthread_t threads[2];

    for (int i = 0; i < 2; i++) {
        if (pthread_create(&threads[i], NULL, work, &jobs[i]) != 0) {
            return 1;
        }
    }
    for (int i = 0; i < 2; i++) {
        pthread_join(threads[i], NULL);
        printf("%s\n", jobs[i].text);
    }
    return 0;
}
