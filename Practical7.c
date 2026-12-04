#include <stdio.h>

int main()
{
    int a = 10, b = 5;

    // Arithmetic operators
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    // Relational operators
    printf("\na > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);

    // Logical operators
    printf("\nLogical AND = %d\n", a > 0 && b > 0);
    printf("Logical OR = %d\n", a > 0 || b < 0);
    printf("Logical NOT = %d\n", !(a > b));

    // Assignment operator
    a += 5;
    printf("\nAfter a += 5: %d\n", a);

    // Increment and decrement
    a++;
    printf("After increment: %d\n", a);

    b--;
    printf("After decrement: %d\n", b);

    // Bitwise operators
    printf("\nBitwise AND = %d\n", a & b);
    printf("Bitwise OR = %d\n", a | b);
    printf("Bitwise XOR = %d\n", a ^ b);

    return 0;
}