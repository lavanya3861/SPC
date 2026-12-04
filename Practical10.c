
#include <stdio.h>

int main()
{
    int marks;
    char grade;

    printf("Enter your marks (0-100): ");
    scanf("%d", &marks);

    // Calculate grade using if-else ladder
    if (marks >= 90 && marks <= 100)
    {
        grade = 'A';
    }
    else if (marks >= 80 && marks < 90)
    {
        grade = 'B';
    }
    else if (marks >= 70 && marks < 80)
    {
        grade = 'C';
    }
    else if (marks >= 60 && marks < 70)
    {
        grade = 'D';
    }
    else if (marks >= 0 && marks < 60)
    {
        grade = 'F';
    }
    else
    {
        printf("Invalid marks!");
        return 0;
    }

    printf("\nYour Grade is: %c\n", grade);

    // Display remarks using switch-case
    switch (grade)
    {
        case 'A':
            printf("Excellent Performance!");
            break;

        case 'B':
            printf("Very Good!");
            break;

        case 'C':
            printf("Good!");
            break;

        case 'D':
            printf("Needs Improvement!");
            break;

        case 'F':
            printf("Fail! Work Harder.");
            break;

        default:
            printf("Invalid Grade!");
    }

    return 0;
}
