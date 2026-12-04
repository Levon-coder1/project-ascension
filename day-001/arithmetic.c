#include <stdio.h>

/* Demonstrate basic integer arithmetic and formatted console output. */
int main(void)
{
    /* Define the two integer operands used throughout the example. */
    int a = 5;
    int b = 10;

    /* Calculate the sum of the two operands. */
    int sum = a + b;

    /* Calculate the product of the two operands. */
    int product = a * b;

    /* Subtract the smaller operand value from the larger operand value. */
    int difference = b - a;

    /* Divide b by a using integer division. */
    int quotient = b / a;

    /* Print the calculated sum with a descriptive label. */
    printf("Sum: %d\n", sum);

    /* Print the calculated product with a descriptive label. */
    printf("Product: %d\n", product);

    /* Print the calculated difference with a descriptive label. */
    printf("Difference: %d\n", difference);

    /* Print the calculated quotient with a descriptive label. */
    printf("Quotient: %d\n", quotient);

    /* Return zero to indicate successful program execution. */
    return 0;
}