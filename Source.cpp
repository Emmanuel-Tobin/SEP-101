/*
 * File Name: cashRegister.c
 * Author: Emmanuel Tobin
 * Student Number: 118369255
 *
 * Description:
 * This program simulates a cash register. It prompts the user for the cost of
 * three items, calculates the total cost, and then breaks down the total into
 * dollars, quarters, dimes, nickels, and pennies.
 *
 * The program demonstrates the use of integer division and the modulus (%)
 * operator to perform calculations on currency values.
 */

#include <stdio.h>

int main(void) {
    // Declare variables for item costs
    double item1, item2, item3, total_cost;

    // User input section
    printf("Cash Register\n\n");

    printf("Enter the cost of item 1: $");
    scanf_s("%lf", &item1);

    printf("Enter the cost of item 2: $");
    scanf_s("%lf", &item2);

    printf("Enter the cost of item 3: $");
    scanf_s("%lf", &item3);

    // Calculate total cost
    total_cost = item1 + item2 + item3;

    printf("\nThe total cost is $%.2f\n\n", total_cost);

    // Convert total cost to cents (avoid floating point fractions)
    int totalCents = (int)(total_cost * 100 + 0.5);
    // +0.5 ensures correct rounding

    // Breakdown into dollars and coins
    int dollars = totalCents / 100;
    int remainder = totalCents % 100;

    int quarters = remainder / 25;
    remainder = remainder % 25;

    int dimes = remainder / 10;
    remainder = remainder % 10;

    int nickels = remainder / 5;
    remainder = remainder % 5;

    int pennies = remainder;

    // Output the breakdown
    printf("You used %d dollars, %d quarters, %d dimes, %d nickels and %d pennies.\n",
        dollars, quarters, dimes, nickels, pennies);

    return 0;
}
