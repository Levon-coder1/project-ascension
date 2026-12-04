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
    else
    {
        if (n < 0)
        {
            printf("Please enter a non-negative integer.\n");
            return 1; // Exit with an error code
        }
    }

    n = sum_of_n(n);
    printf("sum of integers from 1 to N is :  %d\n", n);
    return 0; // Exit successfully
}