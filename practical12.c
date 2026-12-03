#include <stdio.h>

int main()
{
    int n, t, d, sum = 0;
    int cnt = 0, p, i;

    printf("Enter number: ");
    scanf("%d", &n);

    if(n < 0)
    {
        printf("Not Armstrong");
        return 0;
    }

    t = n;

    do
    {
        cnt++;
        t = t / 10;
    } while(t != 0);

    t = n;

    for(; t > 0; t = t/10)
    {
        d = t % 10;
        p = 1;

        for(i = 1; i <= cnt; i++)
            p = p*d;

        sum = sum + p;
    }

    if(sum == n)
        printf("Armstrong number");
    else
        printf("Not Armstrong number");

    return 0;
}
