/*
### Task 1: Sum of Positive Numbers
Write a program that repeatedly prompts the user to enter a positive number. The program should keep track of the sum of the entered numbers. 
When the user enters a negative number, the program should display the total sum and terminate.
*/

#include <stdio.h>

int main(void)
{
    int number = 0;
    int sum = 0;

    do
    {
        printf("Enter a positive integer ");
        scanf("%d", &number);
        if (number >= 0)
        {
            sum = sum + number;
        }

    } while (number >= 0);

    printf("Sum of entered numbers is: %d\n", sum);


    return 0;
}