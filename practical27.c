#include <stdio.h>

int g = 100;

void show()
{
    static int s = 0;

    s++;

    printf("Static = %d\n", s);
}

int main()
{
    auto int a = 10;
    register int r = 20;
    extern int g;

    printf("Auto = %d\n", a);
    printf("Register = %d\n", r);
    printf("Extern = %d\n", g);

    show();
    show();
    show();

    return 0;
}
