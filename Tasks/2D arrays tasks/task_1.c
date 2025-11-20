// ### **Task 1: Sum of All Elements**
// Write a program that declares a 2D array (any size you choose), uses nested loops to visit every element, and prints the total sum of all values stored in the array.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    int data[2][3] = { {1,2,3}, {4,5,6} };

    int sum = 0;
    
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            sum += data[i][j];
        }  
    }
    
    printf("sum of element = %d\n", sum);
}