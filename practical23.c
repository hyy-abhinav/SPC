#include <stdio.h>

int prime(int n)
{
    int i;

    if(n < 2)
        return 0;

    for(i = 2; i*i <= n; i++)
    {
        if(n % i == 0)
            return 0;
    }

    return 1;
}

int main()
{
    int a, b, i, t;

    printf("Enter two intervals: ");
    scanf("%d %d", &a, &b);

    if(a > b)
    {
        t = a;
        a = b;
        b = t;
    }

    for(i = a; i <= b; i++)
    {
        if(prime(i))
            printf("%d ", i);
    }

    return 0;
}
