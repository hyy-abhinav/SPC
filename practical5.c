#include <stdio.h>

int main()
{
    int a = 10;
    float b = 12.5;
    char c = 'A';
    const int d = 100;

    printf("Integer = %d\n", a);
    printf("Float = %.2f\n", b);
    printf("Character = %c\n", c);
    printf("Constant = %d", d);

    return 0;
}
