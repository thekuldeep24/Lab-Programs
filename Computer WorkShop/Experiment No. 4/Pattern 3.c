// Pattern – 3 (Half Diamond / Odd Rows Pattern)

#include <stdio.h>

int main()
{
    printf("\nExperiment No. 4\n");
    printf("Name - Kuldeep\n");
    printf("Enrollment No. - 0832CS251156\n");
    printf("Section - C\n\n");
    
    int r, n;
    printf("enter number of rows: ");
    scanf("%d", &r);

    if (r % 2 != 0)
    {
        n = (r / 2) + 1;

        // Print upper half part of pattern
        for (int i = 1; i <= n; i++)
        {
            for (int j = 0; j < i; j++)
            {
                printf("* ");
            }
            printf("\n");
        }

        // Print next half part of pattern
        for (int i = n - 1; i >= 1; i--)
        {
            for (int j = 0; j < i; j++)
            {
                printf("* ");
            }
            printf("\n");
        }
    }
    else
    {
        printf("invalid row! please enter odd row\n");
    }

    return 0;
}