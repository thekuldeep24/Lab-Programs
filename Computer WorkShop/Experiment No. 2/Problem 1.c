#include <stdio.h>

int main()
{
    printf("\nExperiment No. 2\n");
    printf("Name - Kuldeep\n");
    printf("Enrollment No. - 0832CS251156\n");
    printf("Section - C\n\n");

    int s1, s2, s3, total;
    float percentage;

    // Teen subjects ke marks input lena
    printf("Enter marks of three subjects: ");
    scanf("%d %d %d", &s1, &s2, &s3);

    // Total aur Percentage calculate karna
    total = s1 + s2 + s3;
    percentage = (float)total / 3.0; // explicit type casting to float

    // Result display karna
    printf("Total = %d\n", total);
    printf("Percentage = %.2f\n", percentage);

    return 0;
}