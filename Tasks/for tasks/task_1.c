/*
#### Task 1: Print Even Numbers
Write a program that prints all even numbers between 1 and 100.
*/

#include <stdio.h>

int main(void)
{
    printf("***** EVEN NUMBER GENERATOR ******\n");

    for (int number = 1; number <= 100 ; number++)
    {
        if (number % 2 == 0)
        {
            printf("%d, ", number);
        }
        
    }

    return 0;
}