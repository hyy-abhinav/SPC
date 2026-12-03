#include <stdio.h>

int main()
{
    int a, b, c, mx;
    float x = 5.75;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    mx = (a>b && a>c) ? a : (b>c ? b : c);

    printf("Maximum = %d\n", mx);

    printf("Float to int = %d\n", (int)x);
    printf("Int to float = %.2f\n", (float)a);
    printf("Char to int = %d\n", (int)ch);

    return 0;
}
