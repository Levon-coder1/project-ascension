#include <stdio.h>
#include "operations.h"

int main(void)
{

    double a, b, c;

    printf("Enter first number: ");
    if (scanf("%lf", &a) != 1)
    {
        printf("Invalid input. Please enter a valid number.\n");
        return 1; // Exit with an error code
    }

    printf("Enter second number: ");
    if (scanf("%lf", &b) != 1)
    {
        printf("Invalid input. Please enter a valid number.\n");
        return 1; // Exit with an error code
    }

    printf("Enter third number: ");
    if (scanf("%lf", &c) != 1)
    {
        printf("Invalid input. Please enter a valid number.\n");
        return 1; // Exit with an error code
    }

    double largest = find_largest(a, b, c);
    printf("The largest number is: %.2f\n", largest);

    return 0;
}