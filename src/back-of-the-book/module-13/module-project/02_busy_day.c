/* Module 13 project — A Bank That Never Locks Up
 * Reference solution for exercises/02_busy_day.c
 * One approach among many — see PRD.md §10.
 */
#include <pthread.h>
#include <stdio.h>

#define ACCOUNTS 10
#define WORKERS 4

struct account {
    int balance;
    pthread_mutex_t lock;
};

/* Lock order: always the lower index first. */
static struct account bank[ACCOUNTS];

static void transfer(int from, int to, int amount) {
    if (from == to) {
        return;
    }

    struct account *first = &bank[from < to ? from : to];
    struct account *second = &bank[from < to ? to : from];

    pthread_mutex_lock(&first->lock);
    pthread_mutex_lock(&second->lock);
    if (bank[from].balance >= amount) {
        bank[from].balance -= amount;
        bank[to].balance += amount;
    }
    pthread_mutex_unlock(&second->lock);
    pthread_mutex_unlock(&first->lock);
}

static int total(void) {
    int sum = 0;

    for (int i = 0; i < ACCOUNTS; i++) {
        pthread_mutex_lock(&bank[i].lock);
    }
    for (int i = 0; i < ACCOUNTS; i++) {
        sum += bank[i].balance;
    }
    for (int i = 0; i < ACCOUNTS; i++) {
        pthread_mutex_unlock(&bank[i].lock);
    }
    return sum;
}

static int pick(unsigned int *seed) {
    *seed = *seed * 1103515245 + 12345;
    return (int) (*seed / 65536 % ACCOUNTS);
}

static void *work(void *arg) {
    unsigned int seed = *(unsigned int *) arg;

    for (int i = 0; i < 20000; i++) {
        int from = pick(&seed);
        int to = pick(&seed);

        transfer(from, to, 1 + i % 50);
    }
    return NULL;
}

int main(void) {
    pthread_t threads[WORKERS];
    unsigned int seeds[WORKERS];
    int wrong = 0;

    for (int i = 0; i < ACCOUNTS; i++) {
        bank[i].balance = 1000;
        pthread_mutex_init(&bank[i].lock, NULL);
    }
    for (int i = 0; i < WORKERS; i++) {
        seeds[i] = (unsigned int) i * 77 + 1;
        if (pthread_create(&threads[i], NULL, work, &seeds[i]) != 0) {
            return 1;
        }
    }
    for (int i = 0; i < 100; i++) {
        if (total() != ACCOUNTS * 1000) {
            wrong++;
        }
    }
    for (int i = 0; i < WORKERS; i++) {
        pthread_join(threads[i], NULL);
    }
    if (wrong == 0) {
        printf("total %d, every time\n", total());
    } else {
        printf("the total was wrong %d times\n", wrong);
    }
    return 0;
}
