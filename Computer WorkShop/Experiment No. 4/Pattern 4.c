// Pattern – 4 (Full Centered Pyramid of Stars

#include <stdio.h>

int main()
{
    printf("\nExperiment No. 4\n");
    printf("Name - Kuldeep\n");
    printf("Enrollment No. - 0832CS251156\n");
    printf("Section - C\n\n");
    
    int n;
    printf("Enter number of rows: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        // Print spaces first
        for (int j = 1; j <= n - i; j++)
        {
            printf("  ");
        }

        // Print stars in the same row
        for (int k = 0; k < i; k++)
        {
            printf("*   ");
        }
        printf("\n");
    }

    return 0;
}