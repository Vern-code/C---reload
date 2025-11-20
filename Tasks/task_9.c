/*
### Task 9: Even or Odd
Write a program that prompts the user to enter an integer and prints whether the integer is even or odd.
*/

#include <stdio.h>

int main(void)
{
    int number = 0;

    printf("****PROGRAM TO CHECK FOR EVEN OR ODD\n");

    printf("Enter an integer: ");
    scanf("%d", &number);

    if (number % 2 == 0)
    {
        printf("%d is an even number\n", number);
    }else printf("%d is an odd number\n", number);
    
}