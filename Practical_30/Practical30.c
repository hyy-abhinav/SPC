#include <stdio.h>
#include <string.h>

int main()
{
    char str1[200], str2[100], copy[200];
    int choice;

    printf("Enter first string: ");
    scanf(" %199[^\n]", str1);

    printf("Enter second string: ");
    scanf(" %99[^\n]", str2);

    do
    {
        printf("\n\nSTRING OPERATIONS\n");

        printf("1. String Length\n");
        printf("2. String Concatenation\n");
        printf("3. String Copy\n");
        printf("4. String Comparison\n");
        printf("5. String Reverse\n");
        printf("0. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Length = %zu", strlen(str1));
                break;

            case 2:
                if(strlen(str1) + strlen(str2) < sizeof(str1))
                {
                    strcat(str1, str2);
                    printf("Concatenated String = %s", str1);
                }
                else
                    printf("String is too long");
                break;

            case 3:
                strcpy(copy, str1);
                printf("Copied String = %s", copy);
                break;

            case 4:
                if(strcmp(str1, str2) == 0)
                    printf("Strings are Equal");
                else
                    printf("Strings are Not Equal");
                break;

            case 5:
            {
                int i, len = strlen(str1);
                char temp;

                for(i = 0; i < len/2; i++)
                {
                    temp = str1[i];
                    str1[i] = str1[len-i-1];
                    str1[len-i-1] = temp;
                }

                printf("Reversed String = %s", str1);
                break;
            }

            case 0:
                printf("Exiting Program");
                break;

            default:
                printf("Invalid Choice");
        }

    } while(choice != 0);

    return 0;
}
