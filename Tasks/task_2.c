/* ### Task 2: User Input
Write a program that prompts the user to enter two integers, then prints their sum, difference, product, quotient, and remainder.*/

#include <stdio.h>

int main(void)
{
    int x = 0;

    int y = 0;

    printf("Enter your first number please: ");
    scanf("%d", &x);

    printf("Enter your second number please: ");
    scanf("%d", &y);

    int sum = x + y;

    int dif = x - y;

    int pro = x * y;

    int quo = x / y;

    int rem = x % y;

    printf("the sum of your numbers is: %d\n", sum);

    printf("the difference between your numbers is: %d\n", dif);

    printf("the product of your numbers is: %d\n", pro);

    printf("the quotient of your numbers is: %d\n", quo);

    printf("the remainder of your numbers is: %d\n", rem);

    return 0;
}