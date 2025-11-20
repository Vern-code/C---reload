/*
### Task 2: Find the Largest Element in an Array
Write a program that finds and prints the largest element in an array of integers.
*/

#include <stdio.h>

int main(void)
{
    int myArray[] = {23, 34, 53, 545, 34564, 45645, 3454, 4545};

    int largest = myArray[0];

    for (int i = 0; i < 8; i++)
    {
        if (myArray[i] > largest)
        {
            largest = myArray[i];
        }  
    }
    printf("largest: %d\n", largest);

    return 0;
}