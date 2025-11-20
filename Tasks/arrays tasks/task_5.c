/*
### Task 5: Find the Second Largest Element
Write a program that finds the second largest element in an array of integers.
*/

#include <stdio.h>

int main(void)
{
    int myArray[] = {23, 34, 53, 545, 34564, 45645, 3454, 4545, 10234, 2232303};

    int size = 10;

    int largestElement = myArray[0];

    int secondLargestElement = myArray[0];

    for (int i = 0; i < size; i++)
    {
        if (myArray[i] > largestElement)
        {
            largestElement = myArray[i];  
        }
        
        if (myArray[i] > secondLargestElement && myArray[i] < largestElement)
        {
            secondLargestElement = myArray[i];
        }   
    }

    printf("second largest number: %d\n", secondLargestElement);
    
}