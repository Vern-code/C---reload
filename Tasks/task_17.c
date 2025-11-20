/*
### Task 17: Fibonacci Series
Write a program that prompts the user to enter a positive integer `n` and prints the first `n` numbers of the Fibonacci series.
*/

#include <stdio.h>

int main(void)
{
    int number = 0;
    int initial_number = 0;
    int next_number = 1;
    int fibonacci_sum = 0;

    printf("***** PROGRAM TO PRINT FIBONACCI SERIES *******\n");

    printf("Please enter a positive integer: ");
    scanf("%d", &number);



    if (number < 0)
    {
        printf("Invalid number. Please enter a positive integer\n");
        return 1;
    }

    printf("1. %d\n", initial_number);

    printf("2. %d\n", next_number);

    for (int i = 0; i <= number - 3; i++)
    {
    
        // printf("1st initial number: %d\n", initial_number);

        // printf("initial number: %d\n", initial_number);
        // printf("next number: %d\n", next_number);

        fibonacci_sum = initial_number + next_number;

        // printf("fibonacci sum: %d\n", fibonacci_sum);

        initial_number = next_number;

        // printf("new initial number: %d\n", initial_number);

        next_number = fibonacci_sum;

        // printf("new next number: %d\n", next_number);
        printf("%d. %d\n", i + 3, fibonacci_sum);
    }
    
    return 0;
    
}