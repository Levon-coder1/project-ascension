#include <stdio.h>
#include "operations.h"

int main(void)
{

    int balance, amount;
    balance = 1000; // Initial balance

    printf("Current balance: %d\n", balance);
    printf("Enter the amount to withdraw: ");
    if (scanf("%d", &amount) != 1)
    {
        printf("Invalid input\n");
        return 1; // Exit with error code
    }
    balance = atm(balance, amount);

    return 0;
}