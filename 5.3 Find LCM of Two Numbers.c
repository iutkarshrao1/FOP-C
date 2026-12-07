#include <stdio.h>
int main() {
    int a, b, x, y, temp, gcd;
    long long lcm;
    printf("Enter two non-zero integers: ");
    scanf("%d %d", &a, &b);
    if (a == 0 || b == 0) {
        printf("LCM is 0 when either number is 0.\n");
        return 0;
    }
    x = a < 0 ? -a : a;
    y = b < 0 ? -b : b;
    {
        int m = x, n = y;
        while (n != 0) {
            temp = n;
            n = m % n;
            m = temp;
        }
        gcd = m;
    }
    lcm = ((long long)x / gcd) * y;
    printf("LCM = %lld\n", lcm);
    return 0;
}

