#include <stdio.h>

int x = 100;  // Global variable

void display()
{
    static int count = 0;

    count++;

    printf("Static variable = %d\n", count);
}

int main()
{
    auto int a = 10;
    register int b = 20;

    printf("Auto variable = %d\n", a);
    printf("Register variable = %d\n", b);

    printf("\nStatic variable demonstration:\n");

    display();
    display();
    display();

    printf("\nExtern variable = %d\n", x);

    return 0;
}