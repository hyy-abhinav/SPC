#include <stdio.h>

int main()
{
    int m[100], n, i, sum = 0;
    int max, min;
    float avg;

    printf("Enter number of subjects: ");
    scanf("%d", &n);

    printf("Enter marks:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &m[i]);
        sum = sum + m[i];
    }

    max = min = m[0];

    for(i = 1; i < n; i++)
    {
        if(m[i] > max)
            max = m[i];

        if(m[i] < min)
            min = m[i];
    }

    avg = (float)sum/n;

    printf("Total = %d\n", sum);
    printf("Average = %.2f\n", avg);
    printf("Highest = %d\n", max);
    printf("Lowest = %d", min);

    return 0;
}
