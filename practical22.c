#include <stdio.h>

int main()
{
    int i;

    printf("Continue:\n");

    for(i = 1; i <= 5; i++)
    {
        if(i == 3)
            continue;

        printf("%d ", i);
    }

    printf("\nBreak:\n");

    for(i = 1; i <= 5; i++)
    {
        if(i == 4)
            break;

        printf("%d ", i);
    }

    printf("\nGoto:\n");

    i = 1;

start:

    if(i <= 3)
    {
        printf("%d ", i);
        i++;
        goto start;
    }

    return 0;
}
