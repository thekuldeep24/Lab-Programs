// Program 1: Student Grade / Percentage Evaluation

#include <stdio.h>

int main()
{
    printf("\nExperiment No. 4\n");
    printf("Name - Kuldeep\n");
    printf("Enrollment No. - 0832CS251156\n");
    printf("Section - C\n\n");

    float per;

    printf("Enter your percentage: ");
    scanf("%f", &per);

    if (per > 100)
    {
        printf("Invalid\n");
    }
    else if (per < 30)
    {
        printf("Fail\n");
    }
    else if (per >= 30 && per < 50)
    {
        printf("C\n");
    }
    else if (per >= 50 && per < 60)
    {
        printf("B\n");
    }
    else if (per >= 60 && per < 75)
    {
        printf("A\n");
    }
    else
    {
        printf("A+\n");
    }

    return 0;
}