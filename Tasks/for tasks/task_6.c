/*
#### Task 6: Power Calculation
Write a program that prompts the user to enter a base and an exponent and then calculates the result of base raised to the power of the exponent using a `for` loop.
*/

#include <stdio.h>

int main(void)
{
    printf("****** POWER CALCULATOR *******\n");

    int base = 0;
    int exponent = 0;
    int power = 1;

    printf("Enter base: ");
    scanf("%d", &base);

    printf("Enter exponent: ");
    scanf("%d", &exponent);

    for (int i = 1; i <= exponent; i++)
    { 
        power = power * base;
        printf("power: %d\n", power);
    }
    
    printf("%d\n", power);
}