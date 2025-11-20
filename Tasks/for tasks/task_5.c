/*
#### Task 5: Multiples of a Number
Write a program that prompts the user to enter a positive integer and then prints all multiples of that number up to 100.
*/

#include <stdio.h>

int main(void)
{
    printf("***** MULTIPLES GENERATOR ******\n");

    int number = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &number);

    for (int i = 1; i <= 100; i++)
    {
        if (i % number == 0)
        {
            printf("%d, ", i);
        }
    }
    
}