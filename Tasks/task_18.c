/*
### Task 18: Prime Number Check
Write a program that prompts the user to enter a positive integer and checks if it is a prime number.
*/

#include <stdio.h>

int main(void)
{
    int number = 0;
    int isPrime = 1; // Assume number is prime initially

    printf("***** PROGRAM TO CHECK FOR PRIME NUMBERS *******\n");

    printf("Please enter a positive integer: ");
    scanf("%d", &number);

    if (number <= 1)
    {
        printf("%d is not a prime number.\n", number);
        return 0;
    }
    if (number == 2)
    {
        printf("%d is a prime number.\n", number);
        return 0;
    }
    if (number % 2 == 0)
    {
        printf("%d is not a prime number.\n", number);
        return 0;
    }

    for (int i = 3; i * i <= number; i += 2)
    {
        if (number % i == 0)
        {
            isPrime = 0; 
            break;       
        }
    }

    if (isPrime)
    {
        printf("%d is a prime number.\n", number);
    }
    else
    {
        printf("%d is not a prime number.\n", number);
    }

    return 0;
}
