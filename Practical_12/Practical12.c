#include <stdio.h>

int main()
{
    int n, temp, digit;
    int sum = 0, count = 0, power;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0)
    {
        printf("Not an Armstrong number");
        return 0;
    }

    temp = n;

    do
    {
        count++;
        temp = temp / 10;
    }
    while(temp != 0);

    temp = n;

    for(; temp > 0; temp = temp/10)
    {
        digit = temp % 10;
        power = 1;

        for(int i = 1; i <= count; i++)
            power = power * digit;

        sum = sum + power;
    }

    if(sum == n)
        printf("Armstrong Number");
    else
        printf("Not an Armstrong Number");

    return 0;
}
