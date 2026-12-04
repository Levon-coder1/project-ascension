#include <stdio.h>

int is_even(int number)
{
    /* Return 1 (true) if the number is even, otherwise return 0 (false). */
    return number % 2 == 0;
}

int main(void)
{

    int number;

    printf("Enter an integer: ");

    if (scanf(" %d", &number) != 1)
    {
        printf("Invalid input. Please enter a valid integer.\n");
        return 1; // Exit with an error code
    }

    if (is_even(number))
    {
        printf("The number is even.\n");
    }
    else
    {
        printf("The number is odd.\n");
    }

    return 0; // Exit successfully
}