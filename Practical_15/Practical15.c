#include <stdio.h>

int main()
{
    int choice, n;
    char ch;

    printf("1. Check Vowel or Consonant\n");
    printf("2. Check Positive or Negative\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Enter an alphabet: ");
            scanf(" %c", &ch);

            switch(ch)
            {
                case 'a':
                case 'e':
                case 'i':
                case 'o':
                case 'u':
                case 'A':
                case 'E':
                case 'I':
                case 'O':
                case 'U':
                    printf("Vowel");
                    break;

                default:
                    printf("Consonant");
            }
            break;

        case 2:
            printf("Enter a number: ");
            scanf("%d", &n);

            switch((n > 0) - (n < 0))
            {
                case 1:
                    printf("Positive Number");
                    break;

                case -1:
                    printf("Negative Number");
                    break;

                default:
                    printf("Zero");
            }
            break;

        default:
            printf("Invalid Choice");
    }

    return 0;
}
