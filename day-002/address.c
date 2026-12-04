#include <stdio.h>

/* Demonstrate variable storage, memory addresses, data-type sizes,
   numeric representations, and a basic counting loop. */
int main(void)
{
    /* Store an integer age and a character array containing an address string.
       The variable and array occupy storage at addresses determined by the system. */
    int age = 24;
    char address[] = "123 Main Street";

    /* Print the integer value stored in age. */
    printf("Age: %d\n", age);

    /* Print the memory address of the age variable using a pointer representation.
       The cast makes the address valid for printf's %p conversion specifier. */
    printf("Address: %p\n", (void *)&age);

    /* Print the memory address of the first character in the address array.
       Arrays decay to pointers when passed as pointer values. */
    printf("Address: %p\n", (void *)address);

    /* Display each fundamental type's size in bytes for the active C implementation.
       Sizes can vary between platforms and compiler configurations. */
    printf("char: %zu bytes\n", sizeof(char));
    printf("short: %zu bytes\n", sizeof(short));
    printf("int: %zu bytes\n", sizeof(int));
    printf("long: %zu bytes\n", sizeof(long));
    printf("long long: %zu bytes\n", sizeof(long long));
    printf("float: %zu bytes\n", sizeof(float));
    printf("double: %zu bytes\n", sizeof(double));

    /* Store an integer whose multiple representations are demonstrated below. */
    unsigned int number = 13;

    /* Print the number using an unsigned decimal representation. */
    printf("Decimal: %u\n", number);

    /* Print the number using a hexadecimal representation. */
    printf("Hexadecimal: %x\n", number);

    /* Print the number using an octal representation. */
    printf("Octal: %o\n", number);

    /* Iterate from 1 through 5, printing one number per line.
       The loop variable i starts at 1, increments by 1, and stops after i reaches 5. */
    for (int i = 1; i <= 5; i++)
    {
        printf("%d\n", i);
    }

    /* Return zero to indicate successful execution. */
    return 0;
}