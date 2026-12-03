#include <stdio.h>

int main()
{
    printf("\nExperiment No. 1\n");
    printf("Name - Kuldeep\n");
    printf("Enrollment No. - 0832CS251156\n");
    printf("Section - C\n\n");
    int total_minutes, hours, minutes;

    // User se total minutes input lena
    printf("Enter total minutes: ");
    scanf("%d", &total_minutes);

    // Calculation using integer division and modulus
    hours = total_minutes / 60;
    minutes = total_minutes % 60;

    // Result display karna
    printf("%d Hours %d Minutes\n", hours, minutes);

    return 0;
}