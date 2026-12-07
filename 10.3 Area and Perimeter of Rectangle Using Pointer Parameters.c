#include <stdio.h>
void rectangle(float *length, float *breadth, float *area, float *perimeter) {
    *area = (*length) * (*breadth);
    *perimeter = 2 * ((*length) + (*breadth));
}
int main() {
    float length, breadth, area, perimeter;
    printf("Enter length and breadth: ");
    scanf("%f %f", &length, &breadth);
    rectangle(&length, &breadth, &area, &perimeter);
    printf("Area = %.2f\nPerimeter = %.2f\n", area, perimeter);
    return 0;
}

