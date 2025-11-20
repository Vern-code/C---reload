/*
### Task 14: Reverse a Number
Write a program that prompts the user to enter a positive integer and prints its reverse.
*/

#include <stdio.h>
int main(void)
{
    int number = 0;
    int reversed_number = 0;
    int original_number = 0;

    printf("**** PROGRAM TO PRINT REVERSE OF A NUMBER ******\n");

    printf("Enter a postive integer: ");
    scanf("%d", &number);

    if (number < 0)
    {
        printf("Invalid number. Please enter a positive number.\n");
        return 1;
    }

    original_number = number;

    while (number > 0)
    {
        reversed_number = (reversed_number * 10) + (number % 10);
        number = number / 10;
    }
    printf("The reverse of %d is: %d", original_number, reversed_number);
}