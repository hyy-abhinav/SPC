#include <stdio.h>

int main()
{
    int m;
    char g;

    printf("Enter marks: ");
    scanf("%d", &m);

    if(m >= 90)
        g = 'A';
    else if(m >= 80)
        g = 'B';
    else if(m >= 70)
        g = 'C';
    else if(m >= 60)
        g = 'D';
    else if(m >= 50)
        g = 'E';
    else
        g = 'F';

    printf("Grade = %c\n", g);

    switch(g)
    {
        case 'A':
            printf("Excellent");
            break;

        case 'B':
            printf("Very Good");
            break;

        case 'C':
            printf("Good");
            break;

        case 'D':
            printf("Satisfactory");
            break;

        case 'E':
            printf("Pass");
            break;

        case 'F':
            printf("Fail");
            break;
    }

    return 0;
}
