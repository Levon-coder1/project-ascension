#include <stdio.h>
#include "operations.h"

int main(void)
{

    int a, b;
    printf("Enter an integer: ");
    if (scanf("%d", &a) != 1)
    {
        printf("Invalid input. Please enter a valid integer.\n");
        return 1; // Exit with an error code
    }
    for (b = 1; b <= 12; b++)
    {
        double result = multiply(a, b);
        printf("%d x %d = %.0f\n", a, b, result);
    }

    return 0;
}