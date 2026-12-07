#include <stdio.h>
int main() {
    float basic, hra, da, gross;
    printf("Enter basic salary: ");
    scanf("%f", &basic);
    hra = 0.20f * basic;
    da = 0.30f * basic;
    gross = basic + hra + da;
    printf("HRA = %.2f\nDA = %.2f\nGross Salary = %.2f\n", hra, da, gross);
    return 0;
}

