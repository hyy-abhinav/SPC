#include <stdio.h>
#include <string.h>

int main()
{
    char a[100], b[100], c[200];
    int ch, r, i, j;
    char t;

    do
    {
        printf("\n1. strlen");
        printf("\n2. strcat");
        printf("\n3. strcpy");
        printf("\n4. strcmp");
        printf("\n5. strrev");
        printf("\n0. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1:
                printf("Enter string: ");
                scanf("%99s", a);

                printf("Length = %zu", strlen(a));
                break;

            case 2:
                printf("Enter two strings: ");
                scanf("%99s %99s", a, b);

                strcpy(c, a);
                strcat(c, b);

                printf("Concatenated = %s", c);
                break;

            case 3:
                printf("Enter string: ");
                scanf("%99s", a);

                strcpy(b, a);

                printf("Copied string = %s", b);
                break;

            case 4:
                printf("Enter two strings: ");
                scanf("%99s %99s", a, b);

                r = strcmp(a, b);

                if(r == 0)
                    printf("Strings are equal");
                else if(r < 0)
                    printf("First string is smaller");
                else
                    printf("First string is greater");

                break;

            case 5:
                printf("Enter string: ");
                scanf("%99s", a);

                i = 0;
                j = strlen(a)-1;

                while(i < j)
                {
                    t = a[i];
                    a[i] = a[j];
                    a[j] = t;

                    i++;
                    j--;
                }

                printf("Reverse = %s", a);
                break;

            case 0:
                printf("Exit");
                break;

            default:
                printf("Invalid choice");
        }

    } while(ch != 0);

    return 0;
}
