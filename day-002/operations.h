#ifndef OPERATIONS_H
#define OPERATIONS_H

/* Add two double-precision values. */
double add(double a, double b);

/* Subtract the second value from the first. */
double subtract(double a, double b);

/* Multiply two double-precision values. */
double multiply(double a, double b);

/* Divide a by b and place the quotient in result.
   Return zero on success or a nonzero error code on failure. */
int divide(double a, double b, double *result);

double find_largest(double a, double b, double c);

unsigned long long factorial(unsigned long long n);

int is_prime(int n);

int count_digits(int n);

int sum_of_n(int n);

int atm(int balance, int amount);

#endif