#include <stdio.h>
int main() {
    int a, b, x, y, temp;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    x = a;
    y = b;
    while (y != 0) {
        temp = y;
        y = x % y;
        x = temp;
    }
    printf("GCD = %d\n", x);
    return 0;
}

