# Project Ascension - Day 002

## Topic

Day 002 expands on C fundamentals by exploring memory concepts, data types,
numeric representations, control flow, calculations, functions, headers, and
input/output formatting.

## What Was Learned

- Variables can have different types and occupy different amounts of memory.
- `sizeof` reports the size of a type on the active platform.
- Pointer expressions can show the address of a variable or character array.
- Decimal, hexadecimal, and octal values can represent the same integer.
- `for` loops repeat a block of statements while a condition remains true.
- Double-precision values allow calculations that include decimal places.
- Multiple source files can share function declarations through a header file.
- `if` and `else if` statements select behavior based on a condition.
- Division should validate a zero divisor before calculating a quotient.
- `scanf` reads formatted input, while `printf` writes formatted output.

## Examples

- `address.c` demonstrates memory addresses, type sizes, number bases, and a loop.
- `bill.c` calculates a subtotal, discount amount, and final price.
- `temperature.c` converts a Celsius temperature to Fahrenheit.
- `operations.h` declares shared arithmetic operations.
- `operations.c` implements the shared arithmetic operations.
- `calculator.c` provides a menu-driven calculator using the operations module.
- `atm.c` withdraws from an initial balance through the ATM operation in
  `operations.c`.
- `count.c`, `evenOrOdd.c`, `factorial.c`, `largestNum.c`, `multiply.c`,
  `prime_number.c`, and `sum.c` demonstrate input validation and reusable
  functions.

## Exercises

| File | Purpose |
| --- | --- |
| `address.c` | Displays addresses, type sizes, numeric bases, and counts 1–5. |
| `bill.c` | Calculates subtotal, discount, and final bill amount. |
| `temperature.c` | Converts Celsius to Fahrenheit. |
| `atm.c` | Reads a withdrawal amount and validates the transaction. |
| `calculator.c` | Menu for add, subtract, multiply, divide, and exit. |
| `evenOrOdd.c` | Determines whether an entered integer is even or odd. |
| `factorial.c` | Calculates factorials for values from 0 through 20. |
| `largestNum.c` | Finds the largest of three floating-point numbers. |
| `multiply.c` | Prints the 12-row multiplication table for an entered integer. |
| `prime_number.c` | Reports whether a non-negative integer is prime. |
| `sum.c` | Sums integers from 1 through a non-negative entered value. |
| `count.c` | Counts the digits in an entered integer. |

## Shared Operations Module

`operations.h` declares the reusable functions implemented in `operations.c`.
The module provides arithmetic, division-with-zero-check, largest-number,
factorial, primality, digit-count, sum-of-N, and ATM balance operations.

Examples use `scanf` to read input and `printf` or `fprintf` to report results
and errors. Most integer exercises return `1` for invalid input and `0` for
successful execution.

## Building

Compile a standalone source file with:

```sh
cc -std=c11 -Wall -Wextra -pedantic source.c -o source
```

Compile a program that uses the shared operations module with:

```sh
cc -std=c11 -Wall -Wextra -pedantic calculator.c operations.c -o calculator
```