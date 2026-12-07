#include <stdio.h>
int main() {
    int low, high, num, i, isPrime;
    printf("Enter lower and upper limits: ");
    scanf("%d %d", &low, &high);
    printf("Prime numbers: ");
    for (num = low; num <= high; num++) {
        if (num < 2) continue;
        isPrime = 1;
        for (i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                isPrime = 0;
                break;
            }
        }
        if (isPrime)
            printf("%d ", num);
    }
    printf("\n");
    return 0;
}

