/* Module 4 project — A Grade Book
 * Reference solution for exercises/03_grade_book.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

#define MAX_STUDENTS 30

int row_average(const int scores[], int size) {
    int sum = 0;

    for (int i = 0; i < size; i++) {
        sum += scores[i];
    }
    return sum / size;
}

int main(void) {
    char names[MAX_STUDENTS][20];
    int scores[MAX_STUDENTS][3];
    int count = 0;
    int best = 0;
    int total = 0;

    while (count < MAX_STUDENTS &&
           scanf("%19s %d %d %d", names[count], &scores[count][0], &scores[count][1],
                 &scores[count][2]) == 4) {
        count++;
    }
    if (count == 0) {
        printf("No students.\n");
        return 0;
    }

    printf("%-11s%4s%4s%4s%5s\n", "Name", "T1", "T2", "T3", "Avg");
    for (int i = 0; i < count; i++) {
        int average = row_average(scores[i], 3);

        printf("%-11s%4d%4d%4d%5d\n", names[i], scores[i][0], scores[i][1],
               scores[i][2], average);
        total += average;
        if (average > row_average(scores[best], 3)) {
            best = i;
        }
    }
    printf("Best: %s\n", names[best]);
    printf("Class average: %d\n", total / count);
    return 0;
}
