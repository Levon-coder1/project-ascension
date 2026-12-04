#include <stdio.h>

/* Calculate a subtotal, a percentage discount, and the final price
   for a simple retail-bill example. */
int main(void)
{
    /* Store the number of items included in the purchase. */
    int itemCount = 3;

    /* Store the price of one item. */
    double itemPrice = 4.50;

    /* Store the discount rate as a decimal fraction. */
    double discountRate = 0.10;

    /* Multiply item count by unit price to find the subtotal. */
    double subtotal = itemCount * itemPrice;

    /* Apply the decimal discount rate to the subtotal. */
    double discountAmount = subtotal * discountRate;

    /* Subtract the discount from the subtotal to calculate the amount due. */
    double finalPrice = subtotal - discountAmount;

    /* Print the subtotal using two digits after the decimal point. */
    printf("Subtotal: %.2f\n", subtotal);

    /* Print the item count, discount amount, and final price.
       All currency-like values use fixed-point formatting with two decimal places. */
    printf("Item Count: %d\n", itemCount);
    printf("Discount: %.2f\nFinal price: %.2f\n", discountAmount, finalPrice);

    /* Return zero to indicate successful execution. */
    return 0;
}