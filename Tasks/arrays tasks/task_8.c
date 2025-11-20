/*
Task 8: Average of Array Elements
Write a program that calculates the average of all elements in an array of integers.
*/

#include <stdio.h>

int main(void)
{
    int myArray[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int size = 10;
    int sum = 0;
    float average = 0;

    for (int i = 0; i < size; i++)
    {
        sum = sum + myArray[i];
    }

    average = (float)sum / size;
    
    printf("Average: %.2f\n", average);
    
}