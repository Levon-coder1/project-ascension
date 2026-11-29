#include <stdio.h>

int main(void)
{
    int a = 5;
    int b = 10;
    int sum = a + b;
    int product = a * b;
    int difference = b - a;
    int quotient = b / a;

    printf("Sum: %d\n", sum);
    printf("Product: %d\n", product);
    printf("Difference: %d\n", difference);
    printf("Quotient: %d\n", quotient);
    return 0;
}