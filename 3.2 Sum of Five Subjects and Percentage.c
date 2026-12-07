#include <stdio.h>
int main() {
    float marks[5], total = 0, percentage;
    int i;
    printf("Enter marks of five subjects (out of 100 each): ");
    for (i = 0; i < 5; i++) {
        scanf("%f", &marks[i]);
        total += marks[i];
    }
    percentage = total / 5;
    printf("Total = %.2f\nPercentage = %.2f%%\n", total, percentage);
    return 0;
}

