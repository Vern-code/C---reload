/*
5. **Task 5: Prime Number Checker**  
   Create a function that determines if a given number is prime.
*/

#include <stdio.h>
#include <string.h>

int isPrimeNumber(int a);

int main(void)
{
    int a;

    do
    {
        printf("Enter a positive integer: ");
        scanf("%d", &a);

        if (a > 0)
        {
            if (isPrimeNumber(a))
            {
                printf("%d is a prime number.\n", a);
            } 
            else
            {
                printf("%d is not a prime number.\n", a);
            } 
        }
        else
        {
            printf("Please enter a valid number\n");
        }
        
    } while (a < 0);

    return 0;
}

int isPrimeNumber(int a)
{

    if (a == 1)
    {
        return 0;
    }

    if (a == 2)
    {
        return 1;
    }

    if (a % 2 == 0)
    {
        return 0;
    }
    
    for (int i = 3; i * i <= a ; i += 2)
    {
        if (a % i == 0)
        {
            return 0;
        }
    } 
    return 1;
}