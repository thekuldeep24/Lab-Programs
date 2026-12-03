// Problem 2: Convert Temperature (Celsius to Fahrenheit)

#include <stdio.h>

int main()
{
    printf("\nExperiment No. 2\n");
    printf("Name - Kuldeep\n");
    printf("Enrollment No. - 0832CS251156\n");
    printf("Section - C\n\n");

    float celsius, fahrenheit;

    // Celsius temperature input lena
    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);

    // Formula calculation
    fahrenheit = (celsius * 9.0 / 5.0) + 32.0;

    // Result display karna
    printf("Temperature in Fahrenheit = %.2f\n", fahrenheit);

    return 0;
}