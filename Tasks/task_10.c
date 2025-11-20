/*
### Task 10: Larger of Two Numbers
Write a program that prompts the user to enter two integers and prints the larger of the two numbers.
*/

#include <stdio.h>

int main(void)
{
    int number1 = 0;

    int number2 = 0;

    printf("***** PROGRAM TO CHECK FOR LARGER OF TWO NUMBERS ******\n");

    printf("Enter your first integer number: ");
    scanf("%d", &number1);

    printf("Enter your second integer number: ");
    scanf("%d", &number2);

    if (number1 > number2)
    {
        printf("%d is the larger number\n", number1);
    }else if (number2 > number1)
    {
        printf("%d is the larger number\n", number2);
    }else
    {
        printf("%d is the same as %d, non is greater than the other\n", number1, number2);
    }
    

    return 0;
}