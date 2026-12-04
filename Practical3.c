#include <stdio.h>

#define PI 3.14
#define MAX 100

int main()
{
    int radius = 5;
    float area;

    // Calculate area of circle
    area = PI * radius * radius;

    printf("Value of PI = %.2f\n", PI);
    printf("Maximum value = %d\n", MAX);
    printf("Radius = %d\n", radius);
    printf("Area of circle = %.2f\n", area);

    return 0;
}