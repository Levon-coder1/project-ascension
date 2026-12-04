#include <stdio.h>
#include "operations.h"

int main(void)
{
    int n;

    printf("Input integer: ");
    if (scanf("%d", &n) != 1)
    {
        fprintf(stderr, "Error: Invalid input.\n");
        return 1; // Return an error code
    }
    else if (n < 0)
    {
        fprintf(stderr, "Error: Negative numbers cannot be prime.\n");
        return 1; // Return an error code
    }

    int result = is_prime(n);
    if (result == 1)
    {
        printf("%d is a prime number.\n", n);
    }
    else
    {
        printf("%d is not a prime number.\n", n);
    }
    return 0; // Return success code
}