#include <stdio.h>
#include "operations.h"

int main(void)
{
    int n;

    printf("Enter an integer: ");

    if (scanf(" %d", &n) != 1)
    {
        printf("Invalid input. Please enter a valid integer.\n");
        return 1; // Exit with an error code
    }

    int count = count_digits(n);
    printf("The number of digits in %d is: %d\n", n, count);
    return 0; // Exit successfully
}