#include <stdio.h>

int main()
{
    int a = 10;
    short int b = 20;
    long int c = 30000;
    unsigned int d = 40;
    float e = 5.5;
    double f = 12.5;
    char g = 'A';

    printf("Size of int = %zu\n", sizeof(a));
    printf("Size of short = %zu\n", sizeof(b));
    printf("Size of long = %zu\n", sizeof(c));
    printf("Size of unsigned = %zu\n", sizeof(d));
    printf("Size of float = %zu\n", sizeof(e));
    printf("Size of double = %zu\n", sizeof(f));
    printf("Size of char = %zu\n", sizeof(g));

    printf("Sum = %d", a + (int)e);

    return 0;
}
