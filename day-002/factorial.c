#include <stdio.h>
#include "operations.h"

int main(void)
{

    long long n;

    printf("Enter an integer from 0 to 20 : ");
    if (scanf("%lld", &n) != 1 || n < 0 || n > 20) // Limit input to 20 to prevent overflow
    {
        printf("Invalid input. Please enter a valid non-negative integer.\n");
        return 1; // Exit with an error code
    }

    unsigned long long result = factorial((unsigned long long)n);
    printf("Factorial of %lld is: %llu\n", n, result);

    return 0; // Exit successfully
}