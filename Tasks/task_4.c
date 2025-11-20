// // ### Task 4: Basic Math Operations with Floats
// Write a program that declares two float variables, assigns them values, and prints their sum, difference, product, and quotient.

#include <stdio.h>

int main(void)
{
    float x = 32.83;

    float y = 12.45;

    float sum = x + y;

    float difference = x - y;

    float product = x * y;

    float quotient = x / y;

    printf("the sum of %.2f and %.2f is: %.2f\n", x, y, sum);

    printf("the difference between %.2f and %.2f is: %.2f\n", x, y, difference);

    printf("the product of %.2f and %.2f is: %.2f\n", x, y, product);

    printf("the quotient of %.2f and %.2f is: %.2f\n", x, y, quotient);

    return 0;
}