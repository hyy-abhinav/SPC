#include <stdio.h>

struct Distance
{
    int feet;
    int inch;
};

int main()
{
    struct Distance a, b, c;

    printf("Enter first distance (feet inch): ");
    scanf("%d %d", &a.feet, &a.inch);

    printf("Enter second distance (feet inch): ");
    scanf("%d %d", &b.feet, &b.inch);

    c.feet = a.feet + b.feet;
    c.inch = a.inch + b.inch;

    c.feet = c.feet + c.inch/12;
    c.inch = c.inch%12;

    printf("Total distance = %d feet %d inches",
           c.feet, c.inch);

    return 0;
}
