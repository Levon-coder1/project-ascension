#include <stdio.h>
#include "operations.h"

/* Add two double-precision values and return their sum. */
double add(double a, double b)
{
    return a + b;
}

/* Subtract the second double-precision value from the first. */
double subtract(double a, double b)
{
    return a - b;
}

/* Multiply two double-precision values and return their product. */
double multiply(double a, double b)
{
    return a * b;
}

/* Divide a by b and write the quotient to result.
   Division by zero is rejected so that an invalid operation is not performed. */
int divide(double a, double b, double *result)
{
    if (b == 0)
    {
        /* Report the invalid operation to the standard error stream. */
        fprintf(stderr, "Error: Division by zero is not allowed.\n");

        /* Return a nonzero status to indicate failure. */
        return 1; // Return an error code
    }

    /* Store the calculated quotient through the caller-provided output pointer. */
    *result = a / b;

    /* Return zero to indicate that division completed successfully. */
    return 0; // Return success code
}

double find_largest(double a, double b, double c)
{

    double largest = a;

    if (b > largest)
    {
        largest = b;
    }

    if (c > largest)
    {
        largest = c;
    }

    return largest;
}

unsigned long long factorial(unsigned long long n)
{
    unsigned long long result = 1;

    for (unsigned long long i = 2; i <= n; ++i)
    {
        result *= i;
    }

    return result;
}

int is_prime(int n)
{
    if (n <= 1)
    {
        return 0; // Not prime
    }
    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            return 0; // Not prime
        }
    }
    return 1; // Prime
}

int count_digits(int n)
{
    int count = 0;

    if (n == 0)
    {
        return 1;
    }
    do
        count++;
    while (n /= 10); // Continue until n becomes 0
    return count;
}

int sum_of_n(int n)
{

    int sum = 0;

    for (int i = 1; i <= n; i++)
    {
        sum = sum + i;
    }
    return sum;
}

int atm(int balance, int amount)
{

    if (amount <= 0)
    {
        printf("Invalid amount\n");
        return balance;
    }
    else if (amount > balance)
    {
        printf("Insufficient balance\n");
        return balance;
    }

    else
    {
        balance = balance - amount;
        printf("Transaction successful. New balance: %d\n", balance);
        return balance;
    }
}