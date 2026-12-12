/* Module 12, Chapter 12.3 — Race Conditions
 * Exercise: fix a race that hides in a static variable inside a helper function.
 *
 * Check your work with:
 *   make check-mine CHAPTER=12-module-concurrency-i/3-chapter-race-conditions
 */
#include <pthread.h>
#include <stdio.h>

struct job {
    int row;
    char text[20];
};

static const char *label(int row) {
    static char text[] = "row 0";

    text[4] = (char) ('0' + row);
    return text;
}

static void *work(void *arg) {
    struct job *job = arg;

    const char *text = label(job->row);

    for (int i = 0; i < 6; i++) {
        job->text[i] = text[i];
    }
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
