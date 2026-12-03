// Problem 2: Electricity Bill Slab Calculation

#include <stdio.h>

int main()
{
    float x, charge;

    printf("\nExperiment No. 3\n");
    printf("Name - Kuldeep\n");
    printf("Enrollment No. - 0832CS251156\n");
    printf("Section - C\n\n");

    printf("Enter the electricity units: ");
    scanf("%f", &x);

    // Conditional operator se slab calculation
    charge = (x <= 100) ? (x * 5) : 
             ((x <= 200) ? (500 + (x - 100) * 7) : 
                           (1200 + (x - 200) * 10));

    printf("Final charge according to units: %.2f\n", charge);

    return 0;
}