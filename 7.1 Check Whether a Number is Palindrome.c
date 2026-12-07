#include <stdio.h>
void main() {
    int n, temp, rem, reverse = 0;
    printf("Enter a non-negative integer: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Negative numbers are not considered palindromes here.\n");
        
    }
    temp = n;
    while (temp != 0) {
        rem = temp % 10;
        reverse = reverse * 10 + rem;
        temp /= 10;
    }
    if (n == reverse)
        printf("%d is a Palindrome.\n", n);
    else
        printf("%d is not a Palindrome.\n", n);
    
}

