/*
#### Task 2: Factorial Calculation
Write a program that prompts the user to enter a positive integer and calculates the factorial of that number using a `for` loop.
*/

#include <stdio.h>

int main(void)
{
    printf("***** FACTORIAL GENERATOR ******\n");

    int number = 0;
    int factorial = 1;

    printf("Please enter a positive number: ");
    scanf("%d", &number);


    for (int i = 1; i <= number; i++)
    {
        factorial = factorial * i;
    }
    
    printf("factorial: %d\n", factorial);
}