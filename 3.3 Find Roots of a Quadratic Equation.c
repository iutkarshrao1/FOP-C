#include <stdio.h>
#include <math.h>
int main() {
    float a, b, c, d, real, imag;
    printf("Enter coefficients a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);
    if (a == 0) {
        printf("This is not a quadratic equation.\n");
        return 0;
    }
    d = b * b - 4 * a * c;
    if (d > 0) {
        printf("Roots are real and distinct.\n");
        printf("Root 1 = %.2f\n", (-b + sqrtf(d)) / (2 * a));
        printf("Root 2 = %.2f\n", (-b - sqrtf(d)) / (2 * a));
    } else if (d == 0) {
        printf("Roots are real and equal.\n");
        printf("Root 1 = Root 2 = %.2f\n", -b / (2 * a));
    } else {
        real = -b / (2 * a);
        imag = sqrtf(-d) / (2 * a);
        printf("Roots are complex.\n");
        printf("Root 1 = %.2f + %.2fi\n", real, imag);
        printf("Root 2 = %.2f - %.2fi\n", real, imag);
    }
    return 0;
}

