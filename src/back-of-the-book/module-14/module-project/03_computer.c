/* Module 14 project — A Computer Made of C
 * Reference solution for exercises/03_computer.c
 * One approach among many — see PRD.md §10.
 */
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>

#define MAX_PROGRAM 256
#define MAX_OUTPUT 100
#define MAX_STEPS 100000

struct machine {
    int registers[4];
    int next;
    int output[MAX_OUTPUT];
    int output_count;
};

struct instruction {
    int what;
    int a;
    int b;
    int value;
};

typedef int (*action)(struct machine *m, struct instruction in);

static int do_set(struct machine *m, struct instruction in) {
    m->registers[in.a] = in.value;
    return 1;
}

static int do_copy(struct machine *m, struct instruction in) {
    m->registers[in.a] = m->registers[in.b];
    return 1;
}

static int do_add(struct machine *m, struct instruction in) {
    m->registers[in.a] =
        (int) ((unsigned int) m->registers[in.a] + (unsigned int) m->registers[in.b]);
    return 1;
}

static int do_sub(struct machine *m, struct instruction in) {
    m->registers[in.a] =
        (int) ((unsigned int) m->registers[in.a] - (unsigned int) m->registers[in.b]);
    return 1;
}

static int do_mul(struct machine *m, struct instruction in) {
    m->registers[in.a] =
        (int) ((unsigned int) m->registers[in.a] * (unsigned int) m->registers[in.b]);
    return 1;
}

static int do_print(struct machine *m, struct instruction in) {
    if (m->output_count == MAX_OUTPUT) {
        return 0;
    }
    m->output[m->output_count] = m->registers[in.a];
    m->output_count++;
    return 1;
}

static int do_jump(struct machine *m, struct instruction in) {
    m->next = in.value;
    return 1;
}

static int do_jumpnz(struct machine *m, struct instruction in) {
    if (m->registers[in.a] != 0) {
        m->next = in.value;
    }
    return 1;
}

static const action actions[] = {
    NULL, do_set, do_copy, do_add, do_sub, do_mul, do_print, do_jump, do_jumpnz,
};
static const int action_count = sizeof(actions) / sizeof(actions[0]);

static struct instruction decode(uint16_t word) {
    struct instruction in = {(word >> 12) & 0xF, (word >> 10) & 0x3, (word >> 8) & 0x3,
                             word & 0xFF};

    return in;
}

static int run(struct machine *m, const uint16_t *program, int size) {
    for (int steps = 0; steps < MAX_STEPS; steps++) {
        if (m->next < 0 || m->next >= size) {
            return 0;
        }

        struct instruction in = decode(program[m->next]);
        m->next++;
        if (in.what == 0) {
            return 1;
        }
        if (in.what >= action_count || !actions[in.what](m, in)) {
            return 0;
        }
    }
    return 0;
}

int main(void) {
    uint16_t program[MAX_PROGRAM] = {0};
    struct machine m = {0};
    unsigned int word = 0;
    int size = 0;

    while (size < MAX_PROGRAM && scanf("%x", &word) == 1) {
        program[size] = (uint16_t) word;
        size++;
    }

    int ok = run(&m, program, size);
    for (int i = 0; i < m.output_count; i++) {
        printf("%d\n", m.output[i]);
    }
    if (!ok) {
        printf("the machine stopped with an error\n");
    }
    return 0;
}
