/*
### Task 13: Sum of Digits
Write a program that prompts the user to enter a positive integer and prints the sum of its digits.
*/

#include <stdio.h>

int main(void)
{
    int number = 0;
    int number_entered = 0;
    int sum = 0;
    int digits = 0;

    printf("***** PROGRAM TO GET SUM OF DIGITS ******\n");
    
    printf("Enter a POSITIVE integer: ");
    scanf("%d", &number);

    if (number < 0)
    {
        printf("Invalid number. Please enter a positive integer not less than zero\n");
        return 1;
    }


    number_entered = number;

    while (number > 0)
    {
        sum = sum + (number % 10);
        number = number / 10;
        digits++;
    }
    printf("Number entered is %d with %d digits, the sum of digits is %d", number_entered, digits, sum);

    return 0;
    
}