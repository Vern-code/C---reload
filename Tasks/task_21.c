/* 
### Task 21: GCD Calculation
Write a program that prompts the user to enter two positive integers and calculates their greatest common divisor (GCD).
Hint: use the Euclidean algorithm.
*/

#include <stdio.h>

int main(void)
{
    int number1 = 0;
    int number2 = 0;

    int bigger_number= 0;
    int smaller_number = 0;

    int rem = 0;

    printf("**** PROGRAM TO CALCULATE GCD *****\n");

    printf("Please enter your 1st positive integer: ");
    scanf("%d", &number1);

    if (number1 < 0)
    {
        printf("Invalid number. Please enter a positive integer\n");
        return 1;
    }

    printf("Please enter your 2nd positive integer: ");
    scanf("%d", &number2);

    if (number2 < 0)
    {
        printf("Invalid set of numbers. Please enter a set of positive integers.\n");
        return 1;
    }

    // Determine which number is bigger

    if (number1 > number2)
    {
        bigger_number = number1;
        smaller_number = number2;
    }else
    {
        bigger_number = number2;
        smaller_number = number1;
    }

    while (smaller_number != 0)
    {
        rem = bigger_number % smaller_number;
        bigger_number = smaller_number;
        smaller_number = rem;
    }
    
    printf("The GCD of %d and %d is %d\n", number1, number2, bigger_number);

    return 0;  
}