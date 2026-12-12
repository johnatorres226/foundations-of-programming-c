#ifndef HARNESS_H
#define HARNESS_H

/* Counts one check, and prints its name if it is not ok. */
void check(const char *name, int ok);

/* Prints how many passed. Returns 0 if all did, and 1 if not. */
int summary(void);

#endif
