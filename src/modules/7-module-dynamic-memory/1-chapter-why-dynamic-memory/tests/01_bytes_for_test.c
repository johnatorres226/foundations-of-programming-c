/* Module 7, Chapter 7.1 — Why Dynamic Memory
 * Tests bytes_for(), which works out how many bytes an array needs.
 */
#include <assert.h>
#include <stddef.h>

size_t bytes_for(int count);

int main(void) {
    assert(bytes_for(1) == sizeof(double));
    assert(bytes_for(10) == 10 * sizeof(double));
    assert(bytes_for(0) == 0);
    assert(bytes_for(-3) == 0);
    return 0;
}
