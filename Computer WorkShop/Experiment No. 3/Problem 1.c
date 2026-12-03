// Problem 1: Find Largest of Three Numbers Using Conditional Operator

#include <stdio.h>

int main()
{
    int a, b, c, ans;

    printf("\nExperiment No. 3\n");
    printf("Name - Kuldeep\n");
    printf("Enrollment No. - 0832CS251156\n");
    printf("Section - C\n\n");

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Conditional operator se largest number find karna
    ans = (a > b && a > c) ? a : ((b > a && b > c) ? b : c);

    printf("%d is the largest number.\n", ans);

    return 0;
}