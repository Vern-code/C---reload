/*
### Task 16: Factorial Calculation
Write a program that prompts the user to enter a non-negative integer and calculates its factorial.
*/

#include <stdio.h>

int main(void)
{
    int number = 0; 
    int factorial = 1;

    printf("******* PROGRAM TO CALCULATE FACTORIAL ******\n");
    
    printf("Enter a positive integer: ");
    scanf("%d", &number);
    
    if (number < 0)
    {
        printf("Invalid number. Please enter a positive integer\n");
        return 1;
    }

    for (int i = 1; i <= number; i++)
    {
        factorial = factorial * i;
    }
    
    printf("%d", factorial);

    return 0;

}