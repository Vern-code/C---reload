/*
### Task 1: Basic Calculator
Write a program that prompts the user to enter two numbers and a character representing an arithmetic operation (`+`, `-`, `*`, `/`). 
Use a `switch` statement to perform the corresponding operation and print the result. 
If an invalid operation is entered, print an error message.
*/

#include <stdio.h>

int main(void)
{
    printf("***** BASIC CALCULATOR ******\n");

    int number1 = 0;

    int number2 = 0;

    char operator = ' ';

    printf("Enter 1st number: ");
    scanf("%d", &number1);

    printf("Enter 2nd number: ");
    scanf("%d", &number2);

    printf("Enter operator: ");
    scanf(" %c", &operator);

    switch (operator)
    {
    case '+':
        printf("The sum of %d and %d is: %d\n", number1, number2, number1 + number2);
        break;

    case '-':
        printf("The difference between %d and %d is: %d\n", number1, number2, number1 - number2);
        break;
    
    case '*':
        printf("The product of %d and %d is: %d\n", number1, number2, number1 * number2);
        break;

    case '/':
         printf("The quotient of %d and %d is: %d\n", number1, number2, number1 / number2);

    default:
        printf("Not a valid operation please try again\n");
        break;
    }
}