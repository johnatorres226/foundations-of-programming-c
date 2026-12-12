/* Module 10, Chapter 10.1 — Splitting Code Into Files
 * Exercise: a program in two files. main.c is done, and temperature.c needs its
 * function.
 *
 * Check your work with:
 *   make check-mine CHAPTER=10-module-multi-file/1-chapter-splitting-code
 */
#include <stdio.h>
#include <stdlib.h>

int to_fahrenheit(int celsius) {
    (void) celsius;
    fprintf(stderr, "TODO: implement to_fahrenheit() in temperature.c\n");
    exit(1);
}
