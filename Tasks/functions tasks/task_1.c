/*
1. **Task 1: Basic Addition Function**  
   Write a function that takes two integers as parameters and returns their sum.
*/

#include <stdio.h>
#include <string.h>

int sum(int a, int b);

int main(void)
{
    int a;
    printf("Input first integer: ");
    scanf("%d", &a);

    int b;
    printf("Input second integer: ");
    scanf("%d", &b);

    int result = sum(a, b);

    printf("The sum of %d and %d is: %d\n", a, b, result);
}

int sum(int a, int b)
{
    return a + b;
}