#include <stdio.h>

/* Display the title and learning details for the first day of the project. */
int main(void)
{
    /* Store the name of the project as a character array. */
    char title[] = "PROJECT ASCENSION";

    /* Store the current day number as a character array. */
    char dayNumber[] = "DAY 001";

    /* Store the learner's broader systems-engineering objective. */
    char objective[] = "I am learning systems engineering.";

    /* Store the primary programming language selected for the learning journey. */
    char details[] = "My first programming language for this journey is c.";

    /* Print the project title, each %s placeholder being replaced by a string. */
    printf("%s\n", title);

    /* Print the day number on a separate line. */
    printf("%s\n", dayNumber);

    /* Print the stated objective on a separate line. */
    printf("%s\n", objective);

    /* Print the programming-language detail on a separate line. */
    printf("%s\n", details);

    /* Return zero to report successful completion. */
    return 0;
}