#include <stdio.h>

struct Complex
{
    float real;
    float img;
};

int main()
{
    struct Complex a, b, c;

    printf("Enter first complex number: ");
    scanf("%f %f", &a.real, &a.img);

    printf("Enter second complex number: ");
    scanf("%f %f", &b.real, &b.img);

    c.real = a.real + b.real;
    c.img = a.img + b.img;

    printf("Sum = %.2f + %.2fi", c.real, c.img);

    return 0;
}
