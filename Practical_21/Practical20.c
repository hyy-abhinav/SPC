#include <stdio.h>

int factorial(int n)
{
    int fact = 1, i;

    for(i = 1; i <= n; i++)
        fact = fact * i;

    return fact;
}

int prime(int n)
{
    int i;

    if(n < 2)
        return 0;

    for(i = 2; i <= n/i; i++)
    {
        if(n % i == 0)
            return 0;
    }

    return 1;
}

void swap(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int n, a, b;

    printf("Enter a number for factorial: ");
    scanf("%d", &n);

    printf("Factorial = %d\n", factorial(n));

    printf("Enter a number to check prime: ");
    scanf("%d", &n);

    if(prime(n))
        printf("Prime Number\n");
    else
        printf("Not Prime\n");

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    swap(&a, &b);

    printf("After Swapping: %d %d", a, b);

    return 0;
}
