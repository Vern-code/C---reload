/*
### Task 12: Simple Calculator
Write a program that prompts the user to enter two numbers and an operator (`+`, `-`, `*`, `/`). Perform the corresponding operation and print the result.
*/

#include <stdio.h>

int main(void)
{
    int number1 = 0;
    int number2 = 0;
    char operator = ' ';

    printf("**** SIMPLE CALCULATOR PROGRAM *****\n");

    printf("Enter first number: ");
    scanf("%d", &number1);

    printf("Enter second number: ");
    scanf("%d", &number2);

    printf("Enter operator: ");
    scanf(" %c", &operator);

    if (operator == '+')
    {
        printf("The sum of %d and %d is: %d\n", number1, number2, number1 + number2);
    }else if (operator == '-')
    {
        printf("The difference between %d and %d is: %d\n", number1, number2, number1 - number2);
    }else if (operator == '*')
    {
        printf("The product of %d and %d is: %d\n", number1, number2, number1 * number2);
    }else if (operator == '/')
    {
        if (number2 != 0)
        {
            printf("The quotient of %d and %d is: %d\n", number1, number2, number1 / number2);
        }
        else printf("Division by zero is not allowed.\n");
    }else
    {
        printf("%c is an invalid operator. Please input a simple operator from either of `+`, `-`, `*` or `/` and try again.\n", operator);
    }

    return 0;
}