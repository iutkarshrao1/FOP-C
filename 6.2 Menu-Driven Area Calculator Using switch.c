#include <stdio.h>
int main() {
    int choice;
    float r, side, area;
    printf("1. Area of Circle\n2. Area of Square\n3. Surface Area of Sphere\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    switch (choice) {
        case 1:
            printf("Enter radius: ");
            scanf("%f", &r);
            area = 3.14159f * r * r;
            printf("Area of circle = %.2f\n", area);
            break;
        case 2:
            printf("Enter side: ");
            scanf("%f", &side);
            area = side * side;
            printf("Area of square = %.2f\n", area);
            break;
        case 3:
            printf("Enter radius: ");
            scanf("%f", &r);
            area = 4 * 3.14159f * r * r;
            printf("Surface area of sphere = %.2f\n", area);
            break;
        default: printf("Invalid choice.\n");
    }
    return 0;
}

