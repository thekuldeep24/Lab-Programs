// Pattern – 1 (Right-Angled Triangle of Stars)

#include <stdio.h>

int main()
{
    printf("\nExperiment No. 4\n");
    printf("Name - Kuldeep\n");
    printf("Enrollment No. - 0832CS251156\n");
    printf("Section - C\n\n");

    int n;
    printf("enter number of rows: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}