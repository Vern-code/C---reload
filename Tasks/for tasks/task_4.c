/*
#### Task 4: Sum of Squares
Write a program that calculates the sum of squares of the first `n` natural numbers. For example, for `n = 3`, it should calculate \(1^2 + 2^2 + 3^2\).
*/

#include <stdio.h>

int main(void)
{
    printf("***** SUM OF SQUARES ******\n");

    int number = 0;
    int square = 0;
    int sum_squares = 0;
    int count = 0;

    printf("Please enter a positive number: ");
    scanf("%d", &number);

    for (int i = 1; i <= number; i++)
    {
        square = i * i;
        sum_squares = sum_squares + square;
        count++;
    }
    
    printf("The sum of squares of %d natural numbers is: %d\n", count, sum_squares);
}