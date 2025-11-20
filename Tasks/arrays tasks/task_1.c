// // ### Task 1: Sum of Array Elements
// Write a program that takes an array of integers and calculates the sum of all the elements.

#include <stdio.h>

int main(void)
{
    int myArray[] = {1, 2, 3, 4, 5};

    int sum = 0;

    for (int i = 0; i < 5; i++)
    {
        sum = sum + myArray[i];
    }
    
    printf("sum: %d\n", sum);

    return 0;
}