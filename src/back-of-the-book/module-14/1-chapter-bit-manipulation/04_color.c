/* Module 14, Chapter 14.1 — Bit Manipulation
 * Reference solution for exercises/04_color.c
 * One approach among many — see PRD.md §10.
 */
unsigned int pack_color(unsigned int r, unsigned int g, unsigned int b) {
    return (r << 16) | (g << 8) | b;
}

unsigned int red_of(unsigned int color) {
    return (color >> 16) & 0xFF;
}

unsigned int green_of(unsigned int color) {
    return (color >> 8) & 0xFF;
}

unsigned int blue_of(unsigned int color) {
    return color & 0xFF;
}
