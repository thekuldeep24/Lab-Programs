// Problem 2: Check Prime Number (Manual Exercise)

#include <stdio.h>

int main()
{
    printf("\nExperiment No. 4\n");
    printf("Name - Kuldeep\n");
    printf("Enrollment No. - 0832CS251156\n");
    printf("Section - C\n\n");

    int num, count = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    // Divisibility count check karna
    for (int i = 1; i <= num; i++)
    {
        if (num % i == 0)
        {
            count++;
        }
    }

    // Check prime or not
    if (count == 2)
    {
        printf("%d is a Prime Number\n", num);
    }
    else
    {
        printf("%d is not a Prime Number\n", num);
    }

    return 0;
}