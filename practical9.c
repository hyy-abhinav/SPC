#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, b, c, p;
    float v, s, q, h;

    printf("Enter u, a, t, b, c, p: ");
    scanf("%f %f %f %f %f %f",
          &u, &a, &t, &b, &c, &p);

    v = u + a*t;
    s = u*t + 0.5*a*t*t;
    q = 2*a + sqrt(b) + 9*c;
    h = sqrt(b*b + p*p);

    printf("V = %.2f\n", v);
    printf("S = %.2f\n", s);
    printf("T = %.2f\n", q);
    printf("H = %.2f\n", h);

    return 0;
}
