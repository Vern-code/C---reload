/*
#### Task 8: Find Prime Numbers
Write a program that prints all prime numbers between 1 and 100 using nested `for` loops.
*/

#include <stdio.h>

int main(void)
{
    int number = 0;
    int first_number = 0;
    int fibonacci_sum = 0;

    printf("Enter number: ");
    scanf("%d", &number);

    printf("%d ", first_number);

    for (int i = 0; i <= number; i++)
    {
        fibonacci_sum = fibonacci_sum + i; 
        printf("%d ", fibonacci_sum);
    }
    
}