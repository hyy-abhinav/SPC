#include <stdio.h>
#define PI 3.14
#define SQR(x) (x*x)

int main()
{
    float r = 5;

    printf("PI = %.2f\n", PI);
    printf("Square = %.2f\n", SQR(r));
    printf("Area = %.2f", PI*r*r);

    return 0;
}
