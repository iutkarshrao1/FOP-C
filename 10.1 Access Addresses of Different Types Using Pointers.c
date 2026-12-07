#include <stdio.h>
int main() {
    int i = 10;
    float f = 3.14f;
    char c = 'A';
    double d = 2.71828;
    int *pi = &i;
    float *pf = &f;
    char *pc = &c;
    double *pd = &d;
    printf("Address of int = %p\n", (void *)pi);
    printf("Address of float = %p\n", (void *)pf);
    printf("Address of char = %p\n", (void *)pc);
    printf("Address of double = %p\n", (void *)pd);
    return 0;
}

