#include <stdio.h>

int main()
{
    int a[100], n, i, j, found = 0;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Duplicate elements: ");

    for(i = 0; i < n; i++)
    {
        for(j = i+1; j < n; j++)
        {
            if(a[i] == a[j])
            {
                int k, seen = 0;

                for(k = 0; k < i; k++)
                {
                    if(a[k] == a[i])
                        seen = 1;
                }

                if(seen == 0)
                {
                    printf("%d ", a[i]);
                    found = 1;
                }

                break;
            }
        }
    }

    if(found == 0)
        printf("None");

    return 0;
}
