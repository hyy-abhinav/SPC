#include <stdio.h>

int main()
{
    int a = 10, b = 3;

    printf("Addition = %d\n", a+b);
    printf("Subtraction = %d\n", a-b);
    printf("Multiplication = %d\n", a*b);
    printf("Division = %d\n", a/b);
    printf("Modulus = %d\n", a%b);

    printf("Greater = %d\n", a>b);
    printf("Equal = %d\n", a==b);

    printf("Logical AND = %d\n", a>b && b>0);
    printf("Logical OR = %d\n", a<b || b>0);
    printf("Logical NOT = %d\n", !(a==b));

    a += b;
    printf("Assignment = %d\n", a);

    printf("Increment = %d\n", ++a);
    printf("Decrement = %d\n", --b);

    printf("Bitwise AND = %d\n", a&b);
    printf("Bitwise OR = %d\n", a|b);
    printf("Bitwise XOR = %d\n", a^b);
    printf("Left shift = %d\n", a<<1);
    printf("Right shift = %d\n", a>>1);

    return 0;
}
