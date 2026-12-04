# Day 002 Notes

## Memory and Types

- `sizeof(type)` reports storage size in bytes for the active platform.
- `%p` and `(void *)&variable` display a variable's memory address.
- Arrays passed to pointer-format arguments refer to their starting address.
- Common format specifiers include `%zu` for `size_t`, `%u` for unsigned values,
  `%x` for hexadecimal, and `%o` for octal.

## Control Flow and Validation

- `for` loops repeat while their condition remains true.
- `if` and `else if` handle mutually exclusive conditions.
- `scanf` returns the number of values successfully read; check it before using
  input.
- Division must reject a zero divisor before calculating a quotient.
- Invalid-input paths use a nonzero exit status and success uses `0`.

## Shared Operations Module

- `operations.h` contains function declarations and include guards.
- `operations.c` contains implementations for the shared functions.
- Programs such as `calculator.c`, `atm.c`, and the exercise programs include
  `operations.h` and must be compiled with `operations.c`.
- `divide` returns a status code and writes the quotient through a pointer.
- `atm` rejects nonpositive withdrawals and amounts above the balance; valid
  withdrawals subtract from the balance.
- `count_digits` counts a single zero as one digit and otherwise counts repeated
  divisions by 10.
- `factorial` uses `unsigned long long` and is constrained to 0–20 by
  `factorial.c`.
- `is_prime` handles values at and below 1 and checks divisors up to `n - 1`.

## Exercise Summary

- `address.c`: memory addresses, type sizes, decimal/hexadecimal/octal values,
  and a 1–5 loop.
- `bill.c`: subtotal, discount amount, and final price.
- `temperature.c`: Celsius-to-Fahrenheit conversion.
- `evenOrOdd.c`: even/odd validation and classification.
- `largestNum.c`: largest of three floating-point values.
- `multiply.c`: integer multiplication table from 1 through 12.
- `sum.c`: sum of integers from 1 through N.
- `prime_number.c`: prime-number classification.
- `count.c`: digit count.
- `factorial.c`: factorial calculation with overflow-safe input bounds.
- `atm.c`: withdrawal validation against an initial balance of 1000.
- `calculator.c`: menu-driven arithmetic operations.
