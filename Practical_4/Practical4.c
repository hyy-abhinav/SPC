#include <stdio.h>

int main()
{
    char name[50];
    int age;
    float m1, m2, m3, total;

    printf("Enter name: ");
    scanf("%49s", name);

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter marks of 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;

    printf("\nName = %s", name);
    printf("\nAge = %d", age);
    printf("\nMarks = %.2f %.2f %.2f", m1, m2, m3);
    printf("\nTotal = %.2f", total);

    return 0;
}
