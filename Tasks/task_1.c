/* ### Task 1: Simple Arithmetic
Write a program that declares two integer variables, assigns them values, and prints their sum, difference, product, quotient, and remainder.*/


#include <stdio.h>

int main(void)
{
    int x = 11, y = 3;

    int sum = x + y;

    int dif = x - y;

    int pro = x * y;

    int quo = x / y;

    int rem = x % y;

    printf("now showing simple arithmetic for %d and %d\n", x, y);

    printf("sum is: %d, difference is: %d, product is: %d, quotient is: %d, and the remainder is: %d\n", sum, dif, pro, quo, rem);

    return 0;
}
