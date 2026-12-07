#include <stdio.h>
int main() {
    int a, b, temp, *pa, *pb;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    pa = &a;
    pb = &b;
    printf("Before swap: a = %d, b = %d\n", a, b);
    temp = *pa;
    *pa = *pb;
    *pb = temp;
    printf("After swap: a = %d, b = %d\n", a, b);
    return 0;
}

