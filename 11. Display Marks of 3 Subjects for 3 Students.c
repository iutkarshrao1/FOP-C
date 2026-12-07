#include <stdio.h>
int main() {
    int marks[3][3], subjectTotal[3] = {0, 0, 0};
    int i, j, grandTotal = 0;
    printf("Enter marks for 3 subjects of 3 students:\n");
    for (i = 0; i < 3; i++) {
        printf("Student %d: ", i + 1);
        for (j = 0; j < 3; j++) {
            scanf("%d", &marks[i][j]);
            subjectTotal[j] += marks[i][j];
            grandTotal += marks[i][j];
        }
    }
    printf("\nMarks Table:\n");
    for (i = 0; i < 3; i++) {
        printf("Student %d: ", i + 1);
        for (j = 0; j < 3; j++)
            printf("%d ", marks[i][j]);
        printf("\n");
    }
    printf("\nSubject-wise totals:\n");
    for (j = 0; j < 3; j++)
        printf("Subject %d = %d\n", j + 1, subjectTotal[j]);
    printf("Grand Total = %d\n", grandTotal);
    return 0;
}

