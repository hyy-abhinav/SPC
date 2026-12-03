#include <stdio.h>

int main()
{
    int n, t, d, cnt = 0, rev = 0;

    printf("Enter number: ");
    scanf("%d", &n);

    t = (n < 0) ? -n : n;

    if(t == 0)
        cnt = 1;

    while(t > 0)
    {
        d = t % 10;
        rev = rev*10 + d;
        cnt++;
        t = t/10;
    }

    if(n < 0)
        rev = -rev;

    printf("Digits = %d\n", cnt);
    printf("Reverse = %d", rev);

    return 0;
}
