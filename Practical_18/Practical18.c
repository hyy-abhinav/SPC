#include <stdio.h>

int main()
{
    int a = 0, b = 1, c;
    int n, sum = 0, i;

    printf("First 10 Fibonacci Numbers:\n");

    for(i = 1; i <= 10; i++)
    {
        printf("%d ", a);

        c = a + b;
        a = b;
        b = c;
    }

    printf("\n\nEnter N: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        if(i % 2 != 0)
            continue;

        sum = sum + i;
    }

    printf("Sum of Even Numbers = %d\n", sum);

    printf("\nBreak and Continue Example:\n");

    for(i = 1; i <= 10; i++)
    {
        if(i == 3)
            continue;

        if(i == 7)
            break;

        printf("%d ", i);
    }

    printf("\n\nGoto Example:\n");

    i = 1;

repeat:

    if(i <= 5)
    {
        printf("%d ", i);
        i++;
        goto repeat;
    }

    return 0;
}
