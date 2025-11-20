/*
### Task 20: Multiplication Table
Write a program that prompts the user to enter a positive integer and prints the multiplication table for that number up to 10.
*/

#include <stdio.h>

int main(void)
{
    int number = 0;
    int multiplication = 0;

    printf("**** PROGRAM TO PRINT MULTIPLICATION TABLE *****\n");

    printf("Please enter a positive integer: ");
    scanf("%d", &number);


    if (number < 0)
    {
        printf("Invalid number. Please enter a positive integer\n");
        return 1;
    }

    for (int i = 1; i <= 10; i++)
    {
        multiplication = number * i;

        printf("%d * %d = %d\n", number, i, multiplication);
    }

    return 0; 
}