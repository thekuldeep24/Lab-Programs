// A. Convert Character to its ASCII Value:

#include <stdio.h>

int main()
{
    printf("\nExperiment No. 2\n");
    printf("Name - Kuldeep\n");
    printf("Enrollment No. - 0832CS251156\n");
    printf("Section - C\n\n");

    char ch;
    printf("Enter the character: ");
    scanf(" %c", &ch);

    printf("%d is the ASCII value of '%c'\n", (int)ch, ch);
    return 0;
}