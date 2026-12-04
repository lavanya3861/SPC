#include <stdio.h>

int main()
{
    int a, b, c, max;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Ternary operator
    max = (a > b) ? ((a > c) ? a : c)
                  : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);

    // Type casting
    int x = 10;
    float y = 5.5;

    float result = (float)x + y;

    printf("\nInteger value = %d\n", x);
    printf("Float value = %.2f\n", y);
    printf("After type casting = %.2f\n", result);

    char ch = 'A';
    int ascii = (int)ch;

    printf("Character = %c\n", ch);
    printf("ASCII value = %d\n", ascii);

    return 0;
}