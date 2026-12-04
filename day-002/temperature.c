#include <stdio.h>

/* Convert a temperature expressed in degrees Celsius to degrees Fahrenheit.
   The Celsius value is first multiplied by 9/5 and then shifted by 32,
   following the standard temperature conversion formula. */
double celsius_to_fahrenheit(double celsius)
{
    /* Apply the Celsius-to-Fahrenheit formula and return the result. */
    return (celsius * 9.0 / 5.0) + 32;
}

/* The main function controls program input, conversion, and output.
   It also handles an input failure and reports an error exit code. */
int main(void)
{
    /* Store the temperature entered by the user in Celsius. */
    /* Store the calculated temperature in Fahrenheit. */
    double celsius, fahrenheit;

    /* Display an input prompt and keep it on the same terminal line. */
    printf("Enter temperature in Celsius: ");

    /* Read a floating-point value into celsius.
       scanf returns 1 only when it successfully reads exactly one requested value. */
    if (scanf("%lf", &celsius) != 1)
    {
        /* Explain to the user that the entered text is not a valid number. */
        printf("Invalid input. Please enter a valid number.\n");

        /* Terminate the program with an error status instead of performing a conversion. */
        return 1; // Exit with an error code
    }

    /* Pass the Celsius temperature to the conversion function and save the Fahrenheit result. */
    fahrenheit = celsius_to_fahrenheit(celsius);

    /* Print both temperatures with two digits after the decimal point. */
    printf("%.2lf Celsius = %.2lf Fahrenheit\n", celsius, fahrenheit);

    /* Return zero to indicate that the program completed successfully. */
    return 0;
}