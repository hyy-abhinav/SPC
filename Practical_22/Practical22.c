#include <stdio.h>

int main()
{
    int marks[100], n, i;
    int total = 0, highest, lowest;

    int a[10][10], b[10][10], sum[10][10];
    int r, c;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter marks: ");
        scanf("%d", &marks[i]);

        total += marks[i];
    }

    highest = lowest = marks[0];

    for(i = 1; i < n; i++)
    {
        if(marks[i] > highest)
            highest = marks[i];

        if(marks[i] < lowest)
            lowest = marks[i];
    }

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", (float)total/n);
    printf("Highest Marks = %d\n", highest);
    printf("Lowest Marks = %d\n", lowest);

    printf("\nEnter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter first matrix:\n");

    for(i = 0; i < r; i++)
        for(int j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    printf("Enter second matrix:\n");

    for(i = 0; i < r; i++)
        for(int j = 0; j < c; j++)
            scanf("%d", &b[i][j]);

    printf("Addition of matrices:\n");

    for(i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];

            printf("%d ", sum[i][j]);
        }

        printf("\n");
    }

    return 0;
}
