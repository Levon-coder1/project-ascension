#include <stdio.h>
#include "operations.h"

/* Present a menu-driven financial calculator and dispatch the selected
   arithmetic operation to functions declared in operations.h. */
int main(void)
{
    /* Store the two operands and the operation result. */
    double num1, num2, result;

    /* Store the menu selection entered by the user.
       It is declared as double to match the scanf format used in this program. */
    double operator;

    /* Print the application title and operation menu. */
    printf("===================================\n");
    printf("        PROJECT ASCENSION             \n");
    printf("       FINANCIAL CALCULATOR           \n");
    printf("===================================\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Exit\n");

    /* Prompt for and read the user's numeric menu selection. */
    printf("Select an option: \n");
    scanf("%lf", &operator);

    /* Handle the addition menu choice. */
    if (operator == 1)
    {
        /* Request and read both operands. */
        printf("Enter two numbers: ");
        scanf("%lf %lf", &num1, &num2);

        /* Call the add function and print the returned result. */
        result = add(num1, num2);
        printf("Result: %.2lf\n", result);
    }

    /* Handle the subtraction menu choice. */
    else if (operator == 2)
    {
        /* Request and read both operands. */
        printf("Enter two numbers: ");
        scanf("%lf %lf", &num1, &num2);

        /* Call the subtract function and print the returned result. */
        result = subtract(num1, num2);
        printf("Result: %.2lf\n", result);
    }

    /* Handle the multiplication menu choice. */
    else if (operator == 3)
    {
        /* Request and read both operands. */
        printf("Enter two numbers: ");
        scanf("%lf %lf", &num1, &num2);

        /* Call the multiply function and print the returned result. */
        result = multiply(num1, num2);
        printf("Result: %.2lf\n", result);
    }

    /* Handle the division menu choice. */
    else if (operator == 4)
    {
        /* Request and read the dividend and divisor. */
        printf("Enter two numbers: ");
        scanf("%lf %lf", &num1, &num2);

        /* Divide by calling the shared function.
           A successful call writes the quotient into result. */
        if (divide(num1, num2, &result) == 0)
        {
            printf("Result: %.2lf\n", result);
        }
    }

    /* Handle the exit menu choice. */
    else if (operator == 5)
    {
        printf("Exiting the calculator. Goodbye!\n");
    }

    /* Handle every menu value that does not match an available choice. */
    else
    {
        printf("Invalid option. Please try again.\n");
    }
}