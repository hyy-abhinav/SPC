#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary[3];
};

int main()
{
    struct Employee e[5];
    int i, j;
    float total;

    for(i = 0; i < 5; i++)
    {
        printf("Enter employee ID: ");
        scanf("%d", &e[i].id);

        printf("Enter name: ");
        scanf("%49s", e[i].name);

        printf("Enter salary for 3 months:\n");

        for(j = 0; j < 3; j++)
        {
            scanf("%f", &e[i].salary[j]);
        }
    }

    printf("\nEmployee Details:\n");

    for(i = 0; i < 5; i++)
    {
        total = 0;

        printf("\nID = %d", e[i].id);
        printf("\nName = %s\n", e[i].name);

        for(j = 0; j < 3; j++)
        {
            printf("Salary %d = %.2f\n",
                   j+1, e[i].salary[j]);

            total = total + e[i].salary[j];
        }

        printf("Total salary = %.2f\n", total);
    }

    return 0;
}
