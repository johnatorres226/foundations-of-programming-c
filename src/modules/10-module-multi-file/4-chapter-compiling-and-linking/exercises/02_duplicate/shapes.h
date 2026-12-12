/* Module 10, Chapter 10.4 — Compiling and Linking Many Files
 * Exercise: fix a project with a duplicate symbol. It should print "12 and 20".
 *
 * Check your work with:
 *   make check-mine CHAPTER=10-module-multi-file/4-chapter-compiling-and-linking
 */
#ifndef SHAPES_H
#define SHAPES_H

int area(int width, int height) {
    return width * height;
}

#endif
