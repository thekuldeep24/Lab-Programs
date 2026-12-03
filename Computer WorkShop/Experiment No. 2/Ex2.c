// B. Convert ASCII Value to Character:

#include <stdio.h>

int main()
{
    printf("\nExperiment No. 2\n");
    printf("Name - Kuldeep\n");
    printf("Enrollment No. - 0832CS251156\n");
    printf("Section - C\n\n");

    int ascii;
    printf("Enter the ASCII value: ");
    scanf("%d", &ascii);

    printf("'%c' is the character of given ASCII value\n", (char)ascii);
    return 0;
}