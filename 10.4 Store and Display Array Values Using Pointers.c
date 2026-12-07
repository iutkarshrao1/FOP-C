#include <stdio.h>
int main() {
    int arr[5], i, *ptr;
    printf("Enter five elements: ");
    for (i = 0; i < 5; i++)
        scanf("%d", &arr[i]);
    ptr = arr;
    printf("Array elements using pointer: ");
    for (i = 0; i < 5; i++)
        printf("%d ", *(ptr + i));
    printf("\n");
    return 0;
}

